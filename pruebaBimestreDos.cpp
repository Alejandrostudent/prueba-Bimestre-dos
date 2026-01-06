/*carrera de motos
usar struct que contenga
placa
propietario
puntos
usar un vector que tenga minimo 3 ingresos
sumar todos los puntos
calcular el mayor y menor de los puntos
menu interactivo: 1 ingresar, 2 mostrar, 3 eliminar
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int total;
struct datosMotos {
    string placa;
    string propietario;
    int puntos;
};

void ingresar(vector<datosMotos>&motos) {
    datosMotos nuevaMoto;
    cout << "Ingrese la placa de la moto: ";
    cin >> nuevaMoto.placa;
    cout << "Ingrese el propietario de la moto: ";
    cin.ignore(); 
    getline(cin, nuevaMoto.propietario);
    cout << "Ingrese los puntos de la moto: ";
    cin >> nuevaMoto.puntos;
    motos.push_back(nuevaMoto);
    cout << "Moto ingresada exitosamente." << endl;
}

void eliminar(vector<datosMotos>&motos) {
    if (motos.empty()) {
        cout << "No hay motos para eliminar." << endl;
        return;
    }
    string placaEliminar;
    cout << "Ingrese la placa de la moto a eliminar: ";
    cin >> placaEliminar;

    auto it = motos.begin();
    while (it != motos.end()) {
        if (it->placa == placaEliminar) {
            it = motos.erase(it);
            cout << "Moto eliminada exitosamente." << endl;
            return;
        } else {
            ++it;
        }
    }
    cout << "No se encontro ninguna moto con la placa ingresada." << endl;
}
void mostrar(const vector<datosMotos>& motos) {
    if (motos.empty()) {
        cout << "No hay motos para mostrar." << endl;
        return;
    }
    cout << "\n--- Lista de Motos ---" << endl;
    for (const auto& moto : motos) {
        cout << "Placa: " << moto.placa << endl;
        cout << "Propietario: " << moto.propietario << endl;
        cout << "Puntos: " << moto.puntos << endl;
        cout << "----------------------" << endl;
    }
}
void suamar (const vector<datosMotos>& motos) {
    if (motos.empty()) {
        cout << "No hay motos para calcular estadisticas." << endl;
        return;
    }

    int totalPuntos = 0;
    int mayorPuntos = motos[0].puntos;
    int menorPuntos = motos[0].puntos;

    for (const auto& moto : motos) {
        totalPuntos += moto.puntos;
        if (moto.puntos > mayorPuntos) {
            mayorPuntos = moto.puntos;
        }
        if (moto.puntos < menorPuntos) {
            menorPuntos = moto.puntos;
        }
    }

    cout << "\n--- Estadisticas de Puntos ---" << endl;
    cout << "Total de puntos: " << totalPuntos << endl;
    cout << "Mayor puntuacion: " << mayorPuntos << endl;
    cout << "Menor puntuacion: " << menorPuntos << endl;
    cout << "------------------------------" << endl;
}
int main() {
    vector<datosMotos> motos;
    int opcion;

    do {
        cout << "\n--- Menu de Gestion de Motos ---" << endl;
        cout << "1. Ingresar moto" << endl;
        cout << "2. Mostrar motos" << endl;
        cout << "3. Eliminar moto" << endl;
        cout << "4. Calcular suma de puntos" << endl;
        cout << "5. Salir" << endl;
        cout << "Ingrese su opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                ingresar(motos);
                break;
            case 2:
                mostrar(motos);
                break;
            case 3:
                eliminar(motos);
                break;
            case 4:
                suamar(motos);
                break;
            case 5:
                cout << "Saliendo del programa." << endl;
                break;
            default:
                cout << "Opcion no valida. Intente de nuevo." << endl;
        }
    } while (opcion != 5);

    return 0;
}