// Práctica 0

// Ejercicio 0.2 - PRÁCTICA 0-COMPLEMENTARIA

// I - include and define

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>


// II - DECLARACIÓN DE FUNCIONES

int menu(); // declaración de la función "menu"

int parImpar(int);
int desplazar(int, int);
double mediaAritmetica(double, double, double, double);
void intercambiar(double *, double *);
int factorial(int);
void operacionesLogicasBits();

// III - FUNCIÓN MAIN

int main ()
{
	// DEFINICIONES DE VARIABLES
	int opcion; // Option selected from menu
	int x = 0, y = 0, z = 0;
	int xl = 0, yl = 0;
	double d1 = 0.0, d2 = 0.0, d3 = 0.0, d4 = 0.0;

	printf ("PRÁCTICA 0 - Ejercicio COMPLEMENTARIO\n");
	printf ("==========\n");
	opcion = menu(); // llama/invoca a la función "menu"

	while (opcion != 7) // sentencia repretitiva
	{
		switch (opcion) // sentencia condicional
		{
		case 1:
			printf("Ejercicio 1: Par o Impar\n");

			// Solicitar datos introducidos por el teclado
			printf("Introduzca un número: ");
			scanf("%d", &y);

			// Llamar a la función "parImpar"
			x = parImpar(y);

			// Mostrar el resultado
			if (x != 0)
				printf("El número %d es impar\n\n", y);
			else
				printf("El numero %d es par\n\n", y);
			break;

		case 2:
			printf("Ejercicio 2: deplazar\n"); // llama a la función "printf"

			// Solicitar datos introducidos por el teclado
			printf("Introduzca un número: ");
			scanf("%d", &y);
			printf("Posiciones a desplazar a la derecha: ");
			scanf("%d", &z);

			// Llamar a la función "desplazar"
			x = desplazar(y, z);

			// Mostrar el resultado
			printf("El número desplazado es: %d\n\n", x);
			break;

		case 3:
			printf("Ejercicio 3: media aritmética\n");

			// Llamar a la función "mediaAritmética"
			printf("Número: ");
			scanf("%lf", &d1);
			printf("Número: ");
			scanf("%lf", &d2);
			printf("Número: ");
			scanf("%lf", &d3);
			printf("Número: ");
			scanf("%lf", &d4);
			printf("Media: %g\n", mediaAritmetica(d1, d2, d3, d4));
			break;

		case 4:
			printf("Ejercicio 4: intercambiar\n");

			// Solicitar datos introducidos por el teclado
			printf("Introduzca el valor de d1: ");
			scanf("%lf", &d1);
			printf("Introduzca el valor de d2: ");
			scanf("%lf", &d2);

			// Llamar a la función "intercambiar"
			intercambiar(&d1, &d2);

			// Mostrar el resultado
			printf("Valores intercambiados: d1 = %g, d2 = %g\n\n", d1, d2);
			break;

		case 5:
			printf("Ejercicio 5: factorial\n");
			do
			{
				printf("Introduzca un número entero positivo: ");
				scanf("%d", &yl);
			}
			while (yl <0);

			// Llamar a la función "factorial"
			xl = factorial(yl);

			// Mostrar el resultado
			if (xl == -1)
				printf("No es posible calcular el factorial\n");
			else
				printf("El factorial de %d es: %d\n\n", yl, xl);
			break;

		case 6:
			printf("Ejercicio 5: operaciones lógicas y a nivle de bits\n");

			// Llamar a la función "operacionesLogicasBits"
			operacionesLogicasBits();
			break;

		default:
			printf ("ERROR: Opcion incorrecta\n");
			break;
		}
		//system("pause"); //llama a la función "system"
		opcion = menu(); // llama a la función "menu"
	}
}

// III - DEFINICIÓN (DESARROLLO) DE FUNCIONES

int menu() // Definición de la función "menu"
{
	int op;
	do // sentencia repetitiva
	{
		//system("cls");
		printf ("\n"
				"\t01.- Ejercicio 1_Par o Impar\n"
				"\t02.- Ejercicio 2_Desplazar\n"
				"\t03.- Ejercicio 3_Media Aritmética\n"
				"\t04.- Ejercicio 4_Intercambiar\n"
				"\t05.- Ejercicio 5_Factorial\n"
				"\t06.- Ejercicio 6_Operaciones Lógicas Bits\n"
				"\t07.- Salir\n"
				"\n"
				"Elija una opción: ");

		scanf ("%d", &op); // llama a la función "scanf"
		if (op < 1 || op > 7) // sentencia condicional
		{
			// printf("Opción no válida\n");
			printf("Opción no válida\n"); //, 0xA2, 0xA0

			//system("pause"); // detenerse hasta pulsar una tecla
		}
	}
	while (op < 1 || op > 7); // condición

	return op;
}

int parImpar(int n) // Definición de la función "parImpar"

{
	int resultado;
	if (n % 2 == 0)
		resultado = 0;
	else
		resultado = 1;
	return resultado;

	// Otra solución mucho más avanzada
	// return (n % 2 == 0) ? 0 : 1;
}

int desplazar(int n, int nPos) // Definición de la función "Desplazar")
{
	int nDesplazado;
	nDesplazado = n >> nPos;
	return nDesplazado;
}

double mediaAritmetica(double d1, double d2, double d3, double d4)
{
	return (d1 + d2 + d3 + d4) / 4;
}

void Intercambiar(double *n1, double *n2) // Definición de la función "Intercambiar"
{
	double aux = *n1;
	*n1 = *n2;
	*n2 = aux;
}

int factorial(int n) // Definición de la función "factorial"
{
	int i = 0, factorial = 1;
	if (n < 0 || n > 44) return -1; // Revisar y Justificar la elección de este número
	for (i = n; i > 0; i--)
		factorial *= i;
	return factorial;
}

void operacionesLogicasBits() // Definición de la función "OperacionesLógicasBits"
{
	int a = 8, b = 0, c = 15, d = 93, e;
	int r1, r2, r3, r4, r5, r6;
	int r1aux=0, r2aux=0;

	r1aux= (a && b);
	r2aux= (c && !d);
	r1 = (a && b) || (c && !d);

	r1aux= (!a || b);
	r2aux= (c || d);
	r2 = (!a || b) && (c || d);

	r1aux= a < b;
	r2aux= !c > d;
	r3 = (a < b) || (!c > d);

	r1aux= a + b;
	r2aux= d - c;
	r4 = (a + b) > (d - c);

	r1aux= (a && b && !c);
	r2aux= !(a && b) && c;
	r5 = (a && b && !c) || (!(a && b) && c);

	a = 0x12; b = 0x56; c = 0x9a; d = 0x0f; e = 0360;

	r1 = ((a & b) | c);
	r2 = (c & 0177);
	r3 = ~a | (b ^c);
	r4 = e & c;
	r5 = r4 & ~077;
	r6 = (a & d) << (4 | (a & e)) >> 4;
}
