#include <iostream>
#include <string>
using namespace std;

void mostrarMenu();
void consultarSaldo(double saldo);
double depositar(double saldo);
double retirar(double saldo);

int main() {
    int tarjetas[3]    = {101, 102, 103};
    int pins[3]        = {1234, 4321, 1111};
    string nombres[3]  = {"Carlos", "Ana", "Luis"};
    double saldos[3]   = {500000, 800000, 200000};

    int tarjeta, pin, usuario = -1, intentos = 0;
    
    do {
        cout << "Tarjeta: ";
        cin >> tarjeta;
        cout << "PIN: ";
        cin >> pin;

        for (int i = 0; i < 3; i++) {
            if (tarjetas[i] == tarjeta && pins[i] == pin) {
                usuario = i;
                break; // Deja de buscar apenas lo encuentra
            }
        }

        if (usuario == -1) {
            intentos++;
            cout << "Datos incorrectos. Intentos restantes: " << (3 - intentos) << endl;
        }
    } while (usuario == -1 && intentos < 3);

    if (usuario == -1) {
        cout << "Acceso bloqueado" << endl;
        return 0;
    }

    cout << endl << "Bienvenido(a), " << nombres[usuario] << "!" << endl;
    
    int opcion;
    do {
        mostrarMenu();
        cin >> opcion;
        if (opcion == 1) consultarSaldo(saldos[usuario]);
        else if (opcion == 2) saldos[usuario] = depositar(saldos[usuario]);
        else if (opcion == 3) saldos[usuario] = retirar(saldos[usuario]);
        else if (opcion != 4) cout << "Opcion no valida" << endl;
    } while (opcion != 4);

    cout << "Hasta luego, " << nombres[usuario] << endl;
    return 0;
}

void mostrarMenu() {
    cout << endl << "1. Consultar saldo" << endl;
    cout << "2. Depositar" << endl;
    cout << "3. Retirar" << endl;
    cout << "4. Salir" << endl;
    cout << "Opcion: ";
}

void consultarSaldo(double saldo) {
    cout << "Saldo actual: $" << saldo << endl;
}

double depositar(double saldo) {
    double monto;
    cout << "Monto a depositar: $";
    cin >> monto;
    if (monto > 0) {
        saldo = saldo + monto;
        cout << "Deposito exitoso. Nuevo saldo: $" << saldo << endl;
    } else {
        cout << "Monto invalido" << endl;
    }
    return saldo;
}

double retirar(double saldo) {
    double monto;
    cout << "Monto a retirar: $";
    cin >> monto;
    if (monto <= 0) {
        cout << "Monto invalido" << endl;
    } else if (monto > saldo) {
        cout << "Saldo insuficiente" << endl;
    } else {
        saldo = saldo - monto;
        cout << "Retiro exitoso. Nuevo saldo: $" << saldo << endl;
    }
    return saldo;
}