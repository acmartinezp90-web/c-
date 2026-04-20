#include <iostream>
using namespace std;

int main() {
    int edad, tipo, viajes;
    float tarifa = 3000; // valor base
    float valor_final = tarifa;
    string condicion = "Sin descuento";

    cout << "Ingrese edad: ";
    cin >> edad;

    cout << "Tipo de usuario (1: Estudiante, 2: Adulto, 3: Adulto mayor): ";
    cin >> tipo;

    cout << "Numero de viajes en el mes: ";
    cin >> viajes;

    if (tipo == 1) { // Estudiante
        if (edad < 25 && viajes > 20) {
            valor_final = tarifa * 0.5;
            condicion = "Estudiante con descuento";
        }
    }
    else if (tipo == 2) { // Adulto
        if (viajes < 5) {
            valor_final = tarifa * 1.2;
            condicion = "Adulto con recargo";
        } else {
            condicion = "Adulto sin descuento";
        }
    }
    else if (tipo == 3) { // Adulto mayor
        if (viajes > 15) {
            valor_final = tarifa * 0.4;
            condicion = "Adulto mayor con mayor descuento";
        } else {
            valor_final = tarifa * 0.6;
            condicion = "Adulto mayor con descuento";
        }
    }

    cout << "\n--- RESULTADO ---\n";
    cout << "Tipo: " << condicion << endl;
    cout << "Edad: " << edad << endl;
    cout << "Viajes: " << viajes << endl;
    cout << "Valor a pagar: $" << valor_final << endl;

    return 0;
}
