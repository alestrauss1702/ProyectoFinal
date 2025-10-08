#include <iostream>
#include <iomanip>
#include <string>
#include <fstream>
using namespace std;

struct Producto {
    int id;
    string nombre, categoria;
    double precio;
    int stock;
};

const int MAX = 100;
Producto productos[MAX];
int contador = 0;

void titulo(const string &t) {
    cout << string(50, '=') << "\n"
         << setw((50 + t.size()) / 2) << t << "\n"
         << string(50, '=') << "\n\n";
}

void ingresarProducto() {
    system("cls");
    titulo("INGRESO DE NUEVO PRODUCTO");

    if (contador >= MAX) return (void)(cout << "Limite alcanzado\n", system("pause"));

    Producto p;  p.id = contador + 1;
    cin.ignore();
    cout << "Nombre del producto: "; getline(cin, p.nombre);
    cout << "Categoria: "; getline(cin, p.categoria);
    cout << "Precio (Q): "; cin >> p.precio;
    cout << "Stock disponible: "; cin >> p.stock;

    productos[contador++] = p;
    cout << "\nProducto agregado exitosamente!\n";
    system("pause");
}

void mostrarProductos() {
    system("cls");
    titulo("LISTA DE PRODUCTOS");
    cout << left << setw(5) << "ID" << setw(20) << "Nombre" 
         << setw(15) << "Categoria" << setw(10) << "Precio" 
         << setw(8) << "Stock\n" << string(58, '-') << endl;

    for (int i = 0; i < contador; i++)
        cout << left << setw(5) << productos[i].id
             << setw(20) << productos[i].nombre
             << setw(15) << productos[i].categoria
             << setw(10) << fixed << setprecision(2) << productos[i].precio
             << setw(8) << productos[i].stock << endl;

    cout << "\nPresione una tecla para continuar...";
    cin.ignore(); cin.get();
}

void guardarArchivo() {
    ofstream a("productos.txt");
    for (int i = 0; i < contador; i++)
        a << productos[i].id << "|" << productos[i].nombre << "|" 
          << productos[i].categoria << "|" << productos[i].precio << "|" 
          << productos[i].stock << "\n";
    cout << "\nDatos guardados en 'productos.txt'\n";
    system("pause");
}

int main() {
    int op;
    do {
        system("cls");
        titulo("MODULO DE INGRESO DE DATOS");
        cout << "1. Ingresar producto\n2. Mostrar productos\n3. Guardar en archivo\n4. Salir\n\nOpcion: ";
        cin >> op;
        switch (op) {
            case 1: ingresarProducto(); break;
            case 2: mostrarProductos(); break;
            case 3: guardarArchivo(); break;
            case 4: cout << "\nSaliendo...\n"; break;
            default: cout << "Opcion invalida.\n"; system("pause");
        }
    } while (op != 4);
}
