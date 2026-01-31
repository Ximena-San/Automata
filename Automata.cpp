#include <iostream>
#include <string>

using namespace std;

// Función para procesar la palabra y determinar si es aceptada o no
bool procesarPalabra(const string& palabra) {
    // Estado inicial es q0
    int estado = 0;  // 0 = q0, 1 = q1, 2 = q2

    // Si la palabra está vacía, debe ser aceptada (termina en q0)
    if (palabra.empty()) {
        return true;  // Vacía es aceptada
    }

    // Procesamos la palabra
    for (char c : palabra) {
        if (c == 'a') {
            if (estado == 0) {
                estado = 1;  // q0 -> q1
            } else if (estado == 1) {
                estado = 1;  // q1 -> q1
            } else if (estado == 2) {
                estado = 0;  // q2 -> q0
            }
        } else if (c == 'b') {
            if (estado == 0) {
                estado = 2;  // q0 -> q2
            } else if (estado == 1) {
                estado = 0;  // q1 -> q0
            } else if (estado == 2) {
                estado = 2;  // q2 -> q2
            }
        } else {
            return false;  
        }
    }

	return estado == 0 || palabra == "a" || palabra == "b";

}

int main() {
    string palabra;

    cout << "Ingresa una palabra formada por 'a' y 'b' para comprobar si es aceptada o no:\n";
    
    while (true) {
        cout << "Introduce una palabra (o 'salir' para terminar): ";
        cin >> palabra;

    
        if (palabra == "salir") {
            break;
        }

        // Comprobar si la palabra es aceptada o no
        if (procesarPalabra(palabra)) {
            cout << "La palabra '" << palabra << "' es Aceptada\n";
        } else {
            cout << "La palabra '" << palabra << "' NO es Aceptada\n";
        }
    }

    return 0;
}
