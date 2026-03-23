#include <iostream>
using namespace std;

struct Nodo {
    int carne;
    string nombre;
    string apellido;
    string carrera;
    Nodo* siguiente;
};

Nodo* head = NULL;

void insertarInicio(int carne, string nombre, string apellido, string carrera) {
    Nodo* nuevo = new Nodo();

    nuevo->carne = carne;
    nuevo->nombre = nombre;
    nuevo->apellido = apellido;
    nuevo->carrera = carrera;

    nuevo->siguiente = head;
    head = nuevo;

    cout << "\nEstudiante insertado al inicio.\n";
}

void insertarFinal(int carne, string nombre, string apellido, string carrera) {
    Nodo* nuevo = new Nodo();

    nuevo->carne = carne;
    nuevo->nombre = nombre;
    nuevo->apellido = apellido;
    nuevo->carrera = carrera;
    nuevo->siguiente = NULL;

    if (head == NULL) {
        head = nuevo;
    } else {
        Nodo* aux = head;
        while (aux->siguiente != NULL) {
            aux = aux->siguiente;
        }
        aux->siguiente = nuevo;
    }

    cout << "\nEstudiante insertado al final.\n";
}

void mostrar() {
    if (head == NULL) {
        cout << "\nNo hay estudiantes.\n";
        return;
    }

    Nodo* aux = head;

    while (aux != NULL) {
        cout << "\nCarne: " << aux->carne << endl;
        cout << "Nombre: " << aux->nombre << endl;
        cout << "Apellido: " << aux->apellido << endl;
        cout << "Carrera: " << aux->carrera << endl;
        cout << "-----------------------------\n";

        aux = aux->siguiente;
    }
}

void buscar(int carne) {
    Nodo* aux = head;

    while (aux != NULL) {
        if (aux->carne == carne) {
            cout << "\nEstudiante encontrado:\n";
            cout << "Nombre: " << aux->nombre << endl;
            cout << "Apellido: " << aux->apellido << endl;
            cout << "Carrera: " << aux->carrera << endl;
            return;
        }
        aux = aux->siguiente;
    }

    cout << "\nEstudiante no encontrado.\n";
}

void eliminar(int carne) {
    Nodo* aux = head;
    Nodo* anterior = NULL;

    while (aux != NULL) {
        if (aux->carne == carne) {

            if (anterior == NULL) {
                head = aux->siguiente;
            } else {
                anterior->siguiente = aux->siguiente;
            }

            delete aux;
            cout << "\nEstudiante eliminado.\n";
            return;
        }

        anterior = aux;
        aux = aux->siguiente;
    }

    cout << "\nEstudiante no encontrado.\n";
}

int main() {
    int opcion, carne;
    string nombre, apellido, carrera;

    cout << "Jimy Aroldo Morales Carranza\n";

    do {
        cout << "\n===== MENU =====\n";
        cout << "1. Insertar estudiante al inicio\n";
        cout << "2. Insertar estudiante al final\n";
        cout << "3. Mostrar estudiantes\n";
        cout << "4. Buscar estudiante\n";
        cout << "5. Eliminar estudiante\n";
        cout << "6. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        if (opcion == 1 || opcion == 2) {

            cout << "\nCarne: ";
            cin >> carne;

            cout << "Nombre: ";
            cin >> nombre;

            cout << "Apellido: ";
            cin >> apellido;

            cout << "Carrera: ";
            cin >> carrera;

            if (opcion == 1)
                insertarInicio(carne, nombre, apellido, carrera);
            else
                insertarFinal(carne, nombre, apellido, carrera);
        }
        else if (opcion == 3) {
            mostrar();
        }
        else if (opcion == 4) {
            cout << "\nCarne a buscar: ";
            cin >> carne;
            buscar(carne);
        }
        else if (opcion == 5) {
            cout << "\nCarne a eliminar: ";
            cin >> carne;
            eliminar(carne);
        }

    } while (opcion != 6);

    return 0;
}
