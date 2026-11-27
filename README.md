# Cajero Automático en C++

**Proyecto de aula · SD1002 Lógica de Programación · Institución Universitaria Pascual Bravo · 2026-2**

## Integrantes

- Angie Daniela Posso
- Valentina Pulgarin Vargas

## Problema

Muchas personas necesitan consultar su saldo y mover su dinero de forma rápida y segura sin hacer fila en un banco. Este programa simula un cajero automático en consola: la persona se identifica con su tarjeta y su PIN y, si los datos son correctos, recibe un saludo con su nombre y puede consultar su saldo, depositar y retirar dinero.

## Funcionalidades

- Inicio de sesión con número de tarjeta y PIN (máximo **3 intentos**; muestra los intentos restantes y, al agotarse, bloquea el acceso).
- Saludo personalizado con el nombre del usuario.
- Menú con varias operaciones y una opción para salir.
- **Consultar saldo.**
- **Depositar dinero** (el monto debe ser mayor a cero).
- **Retirar dinero** (el monto debe ser mayor a cero y no puede superar el saldo).
- Se pueden hacer varias operaciones seguidas sin reiniciar el programa.
- Mensajes de error para opciones o montos inválidos.

## Conceptos de clase que usa

| Concepto | Dónde |
|---|---|
| Arreglos paralelos | `tarjetas`, `pins`, `nombres` y `saldos` (3 usuarios) |
| Ciclo `for` con `break` | Búsqueda de la tarjeta y el PIN |
| Ciclo `do while` | Inicio de sesión (3 intentos) y menú |
| Condicionales `if / else if / else` | Validaciones y selección de la opción |
| Funciones (4 propias + `main`) | `mostrarMenu`, `consultarSaldo`, `depositar`, `retirar` |

## Cómo compilar y ejecutar

Necesitas un compilador de C++ (por ejemplo `g++`).

```bash
g++ cajero.cpp -o cajero
./cajero          # En Windows: cajero.exe
```

También se puede abrir `cajero.cpp` en Visual Studio Code y ejecutarlo desde allí.

## Estructura del repositorio

```
cajero-automatico/
├── cajero.cpp                          # Código fuente
├── README.md                           # Este archivo
└── docs/
    ├── informe.pdf                     # Informe del proyecto
    └── explicacion_linea_por_linea.md  # Explicación del código
```

## Usuarios de prueba

| Nombre | Tarjeta | PIN | Saldo inicial |
|---|---|---|---|
| Carlos | 101 | 1234 | $500.000 |
| Ana | 102 | 4321 | $800.000 |
| Luis | 103 | 1111 | $200.000 |

## Ejemplo de uso

```
Tarjeta: 101
PIN: 1234

Bienvenido(a), Carlos!

1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Opcion: 2
Monto a depositar: $50000
Deposito exitoso. Nuevo saldo: $550000

1. Consultar saldo
2. Depositar
3. Retirar
4. Salir
Opcion: 4
Hasta luego, Carlos
```

## Alcance y limitaciones

- Los datos (usuarios y saldos) están dentro del programa; al cerrarlo, los saldos vuelven a su valor inicial.
- El programa espera que se escriban números; si se escribe una letra donde se pide un número, no lo controla.
- No incluye transferencias, cambio de PIN ni historial de movimientos.
