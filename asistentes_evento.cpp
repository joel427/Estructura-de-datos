#include <iostream>
#include <string>
#include <limits>   
using namespace std;


class ListaAsistentes {

private:
    string* asistentes;   // arreglo dinamico de nombres
    int total;            // cantidad actual de asistentes
    int capacidad;        // capacidad actual del arreglo

    // Duplica la capacidad cuando la lista se llena
    void expandir() {
        capacidad *= 2;
        string* nuevo = new string[capacidad];
        for (int i = 0; i < total; i++) {
            nuevo[i] = asistentes[i];
        }
        delete[] asistentes;
        asistentes = nuevo;
        cout << "[Info] Lista ampliada: ahora tiene capacidad para " << capacidad << " asistentes\n";
    }

public:

    // Constructor que inicializa la lista de asistentes  que inica en 4
    ListaAsistentes() {
        capacidad = 4;
        total = 0;
        asistentes = new string[capacidad];
    }

    // contructor que libera espacios en la lista de asistentes
    ~ListaAsistentes() {
        delete[] asistentes;
    }

    // Registra a nuevos asistentes
    void insertar(string nombre) {
        if (total == capacidad) {
            expandir();
        }
        asistentes[total] = nombre;
        total++;
        cout << "Asistente \"" << nombre << "\" registrado correctamente (puesto #" << total << ")\n";
    }

   // Elimina a los asistentes y organiza la lista
    void eliminar(string nombre) {
        for (int i = 0; i < total; i++) {
            if (asistentes[i] == nombre) {
                for (int j = i; j < total - 1; j++) {
                    asistentes[j] = asistentes[j + 1];
                }
                total--;
                cout << "Asistente \"" << nombre << "\" eliminado de la lista\n";
                return;
            }
        }
        cout << "Asistente \"" << nombre << "\" no encontrado en la lista\n";
    }

   //Busca si una persona esta registrada en la lista
    void buscar(string nombre) {
        for (int i = 0; i < total; i++) {
            if (asistentes[i] == nombre) {
                cout << "\"" << nombre << "\" SI esta registrado/a en el evento (puesto #" << i + 1 << ")\n";
                return;
            }
        }
        cout << "\"" << nombre << "\" NO esta registrado/a en el evento\n";
    }

    
    
    // Muestra la lista completa de asistentes al evento
    
    void mostrar() {
        if (total == 0) {
            cout << "No hay asistentes registrados aun\n";
            return;
        }
        cout << "\n--------------------------------------\n";
        cout << "     LISTA DE ASISTENTES AL EVENTO      \n";
        cout << "----------------------------------------\n";
        for (int i = 0; i < total; i++) {
            cout << "  " << i + 1 << ". " << asistentes[i] << "\n";
        }
        cout << "----------------------------------------\n";
    }

 
    // size()
    // Muestra cuantas personas estan registradas
    
    void size() {
        cout << "Total de asistentes registrados: " << total << "\n";
        cout << "Capacidad actual de la lista:     " << capacidad << "\n";
    }
};

// 
int main() {

    ListaAsistentes evento;
    int opcion;
    string nombre;

    cout << "--Sistema de asistentes--\n";

    do {
        cout << "\n MENU DEL EVENTO \n";
        cout << "1. Registrar asistente\n";
        cout << "2. Eliminar asistente\n";
        cout << "3. Buscar asistente\n";
        cout << "4. Mostrar lista completa\n";
        cout << "5. Ver total de asistentes\n";
        cout << "6. Salir\n";
        cout << "Seleccione: ";
        cin >> opcion;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (opcion) {
            case 1:
                cout << "Nombre del asistente: ";
                getline(cin, nombre);
                evento.insertar(nombre);
                break;
            case 2:
                cout << "Nombre a eliminar: ";
                getline(cin, nombre);
                evento.eliminar(nombre);
                break;
            case 3:
                cout << "Nombre a buscar: ";
                getline(cin, nombre);
                evento.buscar(nombre);
                break;
            case 4:
                evento.mostrar();
                break;
            case 5:
                evento.size();
                break;
            case 6:
                cout << "Cerrando sistema de registro...\n";
                break;
            default:
                cout << "Opcion invalida\n";
        }

    } while (opcion != 6);

    return 0;
}
