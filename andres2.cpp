#include <iostream>
using namespace std;

int main() {
    int edad;
    float glucosa, presion, imc;
    string estado = "Normal";
    string recomendacion = "Mantener habitos saludables";

    cout << "Ingrese edad: ";
    cin >> edad;

    cout << "Nivel de glucosa: ";
    cin >> glucosa;

    cout << "Presion arterial: ";
    cin >> presion;

    cout << "IMC: ";
    cin >> imc;

    int fuera_rango = 0;

    // Glucosa (70 - 100 normal)
    if (glucosa < 70 || glucosa > 100) {
        fuera_rango++;
    }

    // Presion (90 - 120 normal)
    if (presion < 90 || presion > 120) {
        fuera_rango++;
    }

    // IMC según edad
    if (edad < 40) {
        if (imc < 18.5 || imc > 24.9) {
            fuera_rango++;
        }
    } else {
        if (imc < 20 || imc > 27) {
            fuera_rango++;
        }
    }

    // Diagnóstico
    if (fuera_rango == 0) {
        estado = "Normal";
    }
    else if (fuera_rango == 1) {
        estado = "En riesgo";
        recomendacion = "Controlar el indicador alterado";
    }
    else if (fuera_rango >= 2) {
        estado = "Critico";
        recomendacion = "Acudir al medico inmediatamente";
    }

    cout << "\n--- DIAGNOSTICO ---\n";
    cout << "Estado: " << estado << endl;
    cout << "Recomendacion: " << recomendacion << endl;

    return 0;
}

