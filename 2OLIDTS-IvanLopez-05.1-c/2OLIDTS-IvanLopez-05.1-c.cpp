#include <string>
#include <iostream>
#include <vector>
#include <algorithm>
#include <limits>
using namespace std;

// Mostrar aves
void mostrarAves(const vector<string>& aves) {
    cout << "\nLista actual de aves:\n";
    for (int i = 0; i < aves.size(); i++) {
        cout << i + 1 << ". " << aves[i] << endl;
    }
    cout << endl;
}

// Agregar ave
void agregarAve(vector<string>& aves) {
    string nueva;
    cout << "Ingrese el nombre del ave a agregar: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, nueva);
    aves.push_back(nueva);
    cout << "Ave agregada correctamente.\n";
}

// Eliminar ultima ave
void eliminarUltima(vector<string>& aves) {
    if (!aves.empty()) {
        aves.pop_back();
        cout << "Ultima ave eliminada.\n";
    }
    else {
        cout << "El vector esta vacio.\n";
    }
}

// Buscar ave
void buscarAve(const vector<string>& aves) {
    string nombre;
    cout << "Ingrese el nombre del ave a buscar: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, nombre);

    auto it = find(aves.begin(), aves.end(), nombre);

    if (it != aves.end()) {
        cout << "Ave encontrada en la posicion: "
            << distance(aves.begin(), it) + 1 << endl;
    }
    else {
        cout << "Ave no encontrada.\n";
    }
}

// Menu
void menu() {
    cout << "======= MENU AVES =======\n";
    cout << "1. Mostrar aves\n";
    cout << "2. Agregar ave\n";
    cout << "3. Eliminar ultima ave\n";
    cout << "4. Buscar ave\n";
    cout << "5. Salir\n";
    cout << "=========================\n";
}

int main() {

    vector<string> aves = { "Loro gris", "Paloma diamante", "Coctel" };

    int opcion;

    do {
        menu();
        cout << "Seleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {
        case 1:
            mostrarAves(aves);
            break;
        case 2:
            agregarAve(aves);
            break;
        case 3:
            eliminarUltima(aves);
            break;
        case 4:
            buscarAve(aves);
            break;
        case 5:
            cout << "Saliendo del programa...\n";
            break;
        default:
            cout << "Opcion no valida.\n";
        }

    } while (opcion != 5);

    return 0;
}