#include <iostream>
using namespace std;

// 1. Estructura del nodo
struct Nodo {
    int dato;
    Nodo* siguiente;
};

int main() {
    Nodo* cabeza = nullptr;  // inicio de la lista (vacía)
    Nodo* ultimo = nullptr;  // apunta al último nodo agregado
    char opcion;

    // 3. Menú interactivo
    do {
        cout << "Desea ingresar un nuevo valor? (S/N): ";
        cin >> opcion;

        if (opcion == 'S' || opcion == 's') {
            
            // 2. Crear nodo dinámicamente con new
            Nodo* nuevo = new Nodo();
            cout << "Ingrese el valor: ";
            cin >> nuevo->dato;
            nuevo->siguiente = nullptr;

            // Enlazar con el nodo anterior
            if (cabeza == nullptr) {
                cabeza = nuevo;   // es el primer nodo
                ultimo = nuevo;
            } else {
                ultimo->siguiente = nuevo;  // el anterior apunta al nuevo
                ultimo = nuevo;             // el nuevo es ahora el último
            }
        }

    } while (opcion == 'S' || opcion == 's');

    // 4. Mostrar la lista completa
    cout << "\nContenido de la lista:" << endl;
    Nodo* temp = cabeza;
    while (temp != nullptr) {
        if (temp->siguiente != nullptr) {
            cout << "[" << temp->dato << " | * ] -> ";
        } else {
            cout << "[" << temp->dato << " | NULL]";
        }
        temp = temp->siguiente;
    }

    // 5. Liberar memoria con delete
    temp = cabeza;
    while (temp != nullptr) {
        Nodo* siguiente = temp->siguiente;
        delete temp;
        temp = siguiente;
    }

    cout << "\n\nMemoria liberada." << endl;

    return 0;
}