#include <stdio.h>
#include <stdlib.h>

/// Creo la funcion validarNumero() para verificar que el usuario ingrese un numero entero y no otra cosa.
int validarNumero(){
int n;

/// Utilizo Do-while para pedir el ingreso del numero, y luego entre al bucle while en caso de no ser un numero entero..
do {

    if (scanf(" %d", &n) != 1) {
        system("clear");
        printf("ERROR: SOLO SE ADMITEN NUMEROS.\n");
        while (getchar() != '\n');
    } else {
        break;
    }
} while (1);

return n;

}

int main () {

int salir;
///Utilizo un do-while para trabajar con la calculadora, y al final decidir si se desea continuar trabajando o no.
do {

    int num, num2, operacion;

    printf("Ingrese el primer numero:\n");
    num = validarNumero();

    printf("Ahora debe elegir la operacion\n1 -SUMA\n2 -RESTA\n3 -MULTIPLICACION\n4 -DIVISION.\n");
    operacion = validarNumero();

/// Utilizo un ciclo while para que el usuario no pueda seleccionar numero menores a 1 o mayores a 4.
    while (operacion < 1 || operacion > 4) {
        system("clear");
        printf("%d:\n", num);
        printf("ERROR: OPERACION INVALIDA.\nIngrese:\n1 -SUMA\n2 -RESTA\n3 -MULTIPLICACION\n4 -DIVISION\n");
        operacion = validarNumero();
    }

///Utilizo un switch para mostrar al usuario de manera clara la operacion y el primer numero ingresado. Y clear para limpiar la pantalla,
    switch (operacion) {
    case 1: {
        system("clear");
        printf("%d + :\n", num);
        printf("Ingrese el segundo numero:\n");
        break;
            }
    case 2: {
        system("clear");
        printf("%d - :\n", num);
        printf("Ingrese el segundo numero:\n");
        break;
            }
    case 3: {
        system("clear");
        printf("%d * :\n", num);
        printf("Ingrese el segundo numero:\n");
        break;
            }
    case 4: {
        system("clear");
        printf("%d / :\n", num);
        printf("Ingrese el segundo numero:\n");
        break;
            }
    }

num2 =validarNumero();

    switch (operacion) {
    case 1: {
        system("clear");
        printf("%d + %d = %d", num, num2, num + num2);
        break;
        }
    case 2: {
        system("clear");
        printf("%d - %d = %d", num, num2, num - num);
        break;
        }
    case 3: {
        system("clear");
        printf("%d * %d = %d", num, num2, num * num2);
        break;
        }
    case 4: {
/// Utilizo un if para corroborar que el divisor no sea 0.
        system("clear");
        if ( num2 == 0) {
            printf("ERROR: NO SE PUEDE DIVIDIR POR 0.");
        } else {
            printf("%d / %.2f = %.2f", num, (float)num2, (float)num / num2 );
        }
        break;
        }
}


printf("\nDesea continuar?\n1 -CONTINUAR.\n2 -SALIR.\n");
salir =validarNumero();
system("clear");

///Utilizo un while para que el usuario decida solamente por 1 o por 2.
while (salir > 2 || salir == 0){
        printf("ERROR: OPCION NO VALIDA.\n1 -CONTINUAR.\n2 -SALIR.\n");
        salir =validarNumero();
        system("clear");
}
///While de la estructura do-while. Si la opcion es 1(continuar) se repite el ciclo y continua en la calculadora.
} while (salir == 1);



system("clear");
return 0;
}
