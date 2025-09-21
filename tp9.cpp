#include <iostream>
#include <string>
using namespace std;

// 1. Clase Alumno
class Alumno {
private:
    string nombre;
    int edad;
public:
    Alumno() {
        cout << "Ingrese nombre del alumno: ";
        cin >> nombre;
        cout << "Ingrese edad del alumno: ";
        cin >> edad;
    }

    void imprimirDatos() {
        cout << "Nombre: " << nombre << ", Edad: " << edad << endl;
    }

    void mayorEdad() {
        if (edad >= 18)
            cout << nombre << " es mayor de edad." << endl;
        else
            cout << nombre << " NO es mayor de edad." << endl;
    }
};

// 2. Clase Empleado
class Empleado {
private:
    string nombre;
    float sueldo;
public:
    Empleado() {
        cout << "Ingrese nombre del empleado: ";
        cin >> nombre;
        cout << "Ingrese sueldo del empleado: ";
        cin >> sueldo;
    }

    void imprimirDatos() {
        cout << "Nombre: " << nombre << ", Sueldo: $" << sueldo << endl;
    }

    void pagaImpuestos() {
        if (sueldo > 3000)
            cout << nombre << " debe pagar impuestos." << endl;
        else
            cout << nombre << " NO debe pagar impuestos." << endl;
    }
};

// 3. Clase Operaciones
class Operaciones {
private:
    int a, b;
public:
    Operaciones(int x, int y) {
        a = x;
        b = y;
    }

    void calcular() {
        cout << "Suma: " << a + b << endl;
        cout << "Resta: " << a - b << endl;
        cout << "Multiplicacion: " << a * b << endl;
        if (b != 0)
            cout << "Division: " << (float)a / b << endl;
        else
            cout << "Division: No se puede dividir entre 0" << endl;
    }
};

// 4. Clase Sumatoria
class Sumatoria {
private:
    int suma;
public:
    Sumatoria() {
        suma = 0;
        int valor;
        cout << "Ingrese valores enteros (0 para terminar): " << endl;
        do {
            cin >> valor;
            suma += valor;
        } while (valor != 0);
    }

    ~Sumatoria() {
        cout << "La suma total de los valores ingresados es: " << suma << endl;
    }
};

// 5. Clase Estudiante con getters y setters
class Estudiante {
private:
    string nombre;
    int edad;
    float calificacion;
public:
    // Métodos set
    void setNombre(string n) { nombre = n; }
    void setEdad(int e) { edad = e; }
    void setCalificacion(float c) { calificacion = c; }

    // Métodos get
    string getNombre() { return nombre; }
    int getEdad() { return edad; }
    float getCalificacion() { return calificacion; }
};

int main() {
    cout << "\n--- Ejercicio 1: Alumno ---" << endl;
    Alumno a1;
    a1.imprimirDatos();
    a1.mayorEdad();

    cout << "\n--- Ejercicio 2: Empleado ---" << endl;
    Empleado e1;
    e1.imprimirDatos();
    e1.pagaImpuestos();

    cout << "\n--- Ejercicio 3: Operaciones ---" << endl;
    Operaciones op(10, 5);
    op.calcular();

    cout << "\n--- Ejercicio 4: Sumatoria ---" << endl;
    {
        Sumatoria s; // se destruye al salir del bloque
    }

    cout << "\n--- Ejercicio 5: Estudiante ---" << endl;
    Estudiante est;
    est.setNombre("Juan");
    est.setEdad(20);
    est.setCalificacion(8.5);

    cout << "Nombre: " << est.getNombre() << endl;
    cout << "Edad: " << est.getEdad() << endl;
    cout << "Calificacion: " << est.getCalificacion() << endl;

    return 0;
}
