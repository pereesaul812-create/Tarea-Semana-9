#include <iostream> // Importamos la libreria para mostrar texto en pantalla
using namespace std; // Evitamos escribir std:: a cada rato

class PilaEstatica { // Creamos el molde para una pila de tamano fijo
private: // Ocultamos los datos internos
    static const int MAX = 10; // Definimos el limite maximo de elementos
    int arr[MAX]; // Creamos el arreglo que guardara los datos
    int top; // Llevamos el control de la posicion del elemento de mas arriba

public: // Hacemos accesibles las funciones
    PilaEstatica() : top(-1) {} // Al crear la pila, indicamos que esta vacia con un -1

    bool push(int valor) { // Funcion para agregar un numero
        if (top >= MAX - 1) { // Revisamos si ya no hay espacio
            cout << "Pila esta llena (overflow)." << endl; // Avisamos que no cabe mas
            return false; // Salimos indicando fallo
        }
        arr[++top] = valor; // Subimos el tope y guardamos el numero ahi
        return true; // Confirmamos que se guardo bien
    }

    int pop() { // Funcion para sacar el elemento de arriba
        if (top < 0) { // Verificamos si no hay nada para sacar
            cout << "Pila esta vacia (underflow)." << endl; // Mostramos error
            return -1; // Devolvemos un codigo de error
        }
        return arr[top--]; // Entregamos el dato y luego bajamos el tope
    }

    int peek() const { // Funcion para solo ver el elemento de arriba sin sacarlo
        if (top < 0) { // Chequeamos si la estructura esta vacia
            cout << "Pila vacia." << endl; // Imprimimos la advertencia
            return -1; // Retornamos un valor de error
        }
        return arr[top]; // Mostramos el numero que esta en la cima
    }
}; // Cierre de la clase

int main() { // Inicio de la ejecucion del programa
    PilaEstatica pila; // Instanciamos una nueva pila

    pila.push(10); // Metemos el numero 10
    pila.push(20); // Metemos el numero 20
    pila.push(30); // Metemos el numero 30

    cout << "Elemento en la cima: " << pila.peek() << endl; // Vemos cual quedo arriba (debe ser 30)
    cout << "Elemento eliminado: " << pila.pop() << endl; // Sacamos y mostramos el de hasta arriba
    cout << "Elemento eliminado: " << pila.pop() << endl; // Sacamos el siguiente

    return 0; // Finalizamos todo correctamente
} // Fin del main