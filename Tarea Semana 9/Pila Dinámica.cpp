#include <iostream> // Incluimos la herramienta para imprimir textos
using namespace std; // Declaramos el uso del espacio estandar

struct Nodo { // Disenamos la caja que guardara cada dato
    int dato; // Espacio para el valor numerico
    Nodo* siguiente; // Flecha que apunta al elemento que esta debajo
}; // Terminamos la estructura del nodo

class PilaDinamica { // Clase para gestionar una pila sin tamano fijo
private: // Protegemos nuestras variables clave
    Nodo* cima; // Puntero para saber siempre cual es el primer elemento

public: // Metodos que podemos usar desde fuera
    PilaDinamica() : cima(nullptr) {} // Arrancamos la pila indicando que no hay elementos

    ~PilaDinamica() { // Metodo de limpieza al cerrar el programa
        while (cima != nullptr) { // Repetimos mientras queden datos
            pop(); // Usamos la funcion de sacar para limpiar todo
        }
    }

    void push(int valor) { // Metodo para insertar un nuevo dato
        Nodo* nuevo = new Nodo; // Pedimos memoria para un bloque nuevo
        nuevo->dato = valor; // Metemos el numero en el bloque
        nuevo->siguiente = cima; // Conectamos el nuevo bloque con el que era el primero
        cima = nuevo; // Actualizamos la cima para que sea el recien agregado
    }

    int pop() { // Metodo para retirar el elemento superior
        if (cima == nullptr) { // Comprobamos si no hay nada que sacar
            cout << "Pila vacia (underflow)." << endl; // Advertimos del error
            return -1; // Devolvemos un indicador de fallo
        }
        Nodo* temp = cima; // Marcamos el nodo de arriba para no perderlo
        int valor = temp->dato; // Rescatamos su numero antes de borrarlo
        cima = cima->siguiente; // Movemos la cima al elemento de abajo
        delete temp; // Borramos el bloque original de la memoria
        return valor; // Entregamos el numero que estaba guardado
    }

    int peek() const { // Metodo para espiar que hay en lo mas alto
        if (cima == nullptr) { // Revisamos que haya al menos un elemento
            cout << "Pila vacia." << endl; // Mensaje de aviso
            return -1; // Retornamos codigo de error
        }
        return cima->dato; // Mostramos el numero del primer elemento
    }
}; // Fin de la clase

int main() { // Punto de entrada del sistema
    PilaDinamica pila; // Creamos un objeto de nuestra pila dinamica

    pila.push(100); // Agregamos el numero 100
    pila.push(200); // Agregamos el numero 200
    pila.push(300); // Agregamos el numero 300

    cout << "Elemento en la cima: " << pila.peek() << endl; // Preguntamos cual esta hasta arriba
    cout << "Elemento eliminado: " << pila.pop() << endl; // Extraemos el primero y lo mostramos
    cout << "Elemento eliminado: " << pila.pop() << endl; // Extraemos el que sigue

    return 0; // Finalizamos la ejecucion sin problemas
} // Cerramos el bloque principal