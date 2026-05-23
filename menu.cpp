#include <iostream>
#include <limits>  
#include <cmath>   

using namespace std;

void limpiarEntrada() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void ejecutarProblema1() {
    cout << "\n--- PROMEDIO DE 10 NUMEROS ---" << endl;
    
    int contador = 0;
    int suma = 0;
    int numero;

    while (contador < 10) {
        cout << "Ingrese el numero entero (" << contador + 1 << "/10): ";
        cin >> numero;

        if (cin.fail()) {
            limpiarEntrada();
            cout << "[Error] Entrada invalida. Intente de nuevo." << endl;
            continue;
        }

        suma += numero;
        contador++;
    }

    double promedio = static_cast<double>(suma) / 10.0;
    cout << "\n>> REPORTE:" << endl;
    cout << "Suma total: " << suma << endl;
    cout << "Promedio calculado: " << promedio << endl;
}

void ejecutarProblema2() {
    cout << "\n--- PROMEDIO ---" << endl;
    cout << "Ingrese numeros enteros positivos. Para terminar, ingrese un numero negativo" << endl;

    int suma = 0;
    int contador = 0;
    int numero;

    do {
        cout << "Ingrese un numero: ";
        cin >> numero;

        if (cin.fail()) {
            limpiarEntrada();
            cout << "[Error] Entrada invalida. Intente de nuevo." << endl;
            continue;
        }

        if (numero < 0) {
            break;
        }

        suma += numero;
        contador++;

    } while (true);

    cout << "\n>> REPORTE:" << endl;
    if (contador == 0) {
        cout << "No se ingresaron numeros validos para calcular el promedio." << endl;
    } else {
        double promedio = static_cast<double>(suma) / contador;
        cout << "Cantidad de numeros ingresados: " << contador << endl;
        cout << "Suma total: " << suma << endl;
        cout << "Promedio calculado: " << promedio << endl;
    }
}

void ejecutarProblema3() {
    cout << "\n--- CALIFICACION EN LETRA ---" << endl;
    
    int calificacion;

    while (true) {
        cout << "Ingrese la calificacion numerica (0 a 100): ";
        cin >> calificacion;

        if (cin.fail() || calificacion < 0 || calificacion > 100) {
            limpiarEntrada();
            cout << "[Error] Calificacion no valida. Debe ser un entero entre 0 y 100." << endl;
        } else {
            break;
        }
    }

    int rango = calificacion / 10;

    cout << ">> Resultado: ";
    switch (rango) {
        case 10:
        case 9:
            cout << "Calificacion en letra: 'A'" << endl;
            break;
        case 8:
            cout << "Calificacion en letra: 'B'" << endl;
            break;
        case 7:
            cout << "Calificacion en letra: 'C'" << endl;
            break;
        case 6:
            cout << "Calificacion en letra: 'D'" << endl;
            break;
        default:
            cout << "Calificacion en letra: 'F'" << endl;
            break;
    }
}

void ejecutarProblema4() {
    cout << "\n--- PRIMERAS 20 POTENCIAS DE 4 ---" << endl;
    
    long long resultado = 1;

    for (int i = 1; i <= 20; i++) {
        resultado = pow(4, i);
        cout << "4 elevado a la " << i << " = " << resultado << endl;
    }
}

void ejecutarProblema5() {
    cout << "\n--- IDENTIFICADOR DE MAYOR Y MENOR ---" << endl;
    cout << "Debe ingresar 100 numeros enteros de forma continua." << endl;

    int numero;
    int mayor = 0;
    int menor = 0;
    int limite = 100;
    int i = 0;

    while (i < limite) {
        cout << "Ingrese numero (" << i + 1 << "/" << limite << "): ";
        cin >> numero;

        if (cin.fail()) {
            limpiarEntrada();
            cout << "[Error] Entrada invalida. Ingrese un entero." << endl;
            continue;
        }

        if (i == 0) {
            mayor = numero;
            menor = numero;
        } else {
            if (numero > mayor) {
                mayor = numero;
            }
            if (numero < menor) {
                menor = numero;
            }
        }
        i++;
    }

    cout << "\n>> REPORTE DE EXTREMOS:" << endl;
    cout << "El numero MAYOR de la serie es: " << mayor << endl;
    cout << "El numero MENOR de la serie es: " << menor << endl;
}

void ejecutarProblema6() {
    cout << "\n--- CONVERSOR DE MINUTOS ---" << endl;
    
    long long minutosTotales;

    while (true) {
        cout << "Ingrese la cantidad de tiempo en minutos: ";
        cin >> minutosTotales;

        if (cin.fail() || minutosTotales < 0) {
            limpiarEntrada();
            cout << "[Error] Por favor ingrese una cantidad de minutos valida (positiva)." << endl;
        } else {
            break;
        }
    }

    long long dias = minutosTotales / 1440;          
    long long residuoMinutos = minutosTotales % 1440;
    long long horas = residuoMinutos / 60;
    long long minutosFinales = residuoMinutos % 60;

    cout << "\n>> EQUIVALENCIA:" << endl;
    cout << minutosTotales << " minutos equivalen exactamente a:" << endl;
    cout << "Dias:    " << dias << endl;
    cout << "Horas:   " << horas << endl;
    cout << "Minutos: " << minutosFinales << endl;
}

void ejecutarProblema7() {
    cout << "\n--- ANALISIS DE NUMEROS PARES [20 - 400] ---" << endl;

    long long suma = 0;
    long double producto = 1.0; 
    int contadorPares = 0;

    for (int i = 20; i <= 400; i += 2) {
        suma += i;
        producto *= i;
        contadorPares++;
    }

    double promedio = static_cast<double>(suma) / contadorPares;

    int mayoresQuePromedio = 0;
    for (int i = 20; i <= 400; i += 2) {
        if (i > promedio) {
            mayoresQuePromedio++;
        }
    }

    cout << "\n>> ANALISIS ESTADISTICO FINAL:" << endl;
    cout << "1. Suma de todos los numeros pares: " << suma << endl;
    cout << "2. Producto de todos los numeros pares: " << producto << endl;
    cout << "3. Promedio calculado de la serie: " << promedio << endl;
    cout << "4. Pares mayores que el promedio (" << promedio << "): " << mayoresQuePromedio << endl;
}

int main() {
    int opcion;

    do {
        cout << "\n=================================================" << endl;
        cout << "              SISTEMA INTEGRADO              " << endl;
        cout << "===================================================" << endl;
        cout << "1. Calcular promedio de 10 enteros " << endl;
        cout << "2. Calcular promedio " << endl;
        cout << "3. Convertir calificacion numerica a letra " << endl;
        cout << "4. Mostrar las primeras 20 potencias de 4 " << endl;
        cout << "5. Obtener el mayor y menor de 100 numeros " << endl;
        cout << "6. Convertir minutos a Dias/Horas/Minutos" << endl;
        cout << "7. Analisis estadistico de pares 20-400 " << endl;
        cout << "8. Salir del programa" << endl;
        cout << "=================================================" << endl;
        cout << "Seleccione una opcion (1-8): ";
        cin >> opcion;

        if (cin.fail()) {
            limpiarEntrada();
            cout << "\n[Error] Opcion invalida. Ingrese un numero del 1 al 8." << endl;
            continue;
        }

        switch (opcion) {
            case 1: ejecutarProblema1(); break;
            case 2: ejecutarProblema2(); break;
            case 3: ejecutarProblema3(); break;
            case 4: ejecutarProblema4(); break; 
            case 5: ejecutarProblema5(); break;
            case 6: ejecutarProblema6(); break;
            case 7: ejecutarProblema7(); break;
            case 8: 
                cout << "\nSaliendo del sistema de forma segura. " << endl; 
                break;
            default:
                cout << "\n[Error] El numero ingresado esta fuera de rango (1-8). Intente de nuevo." << endl;
                break;
        }

    } while (opcion != 8); 

    return 0;
}
