/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <math.h>

int main()
{
    float num1;
    float num2;
    int desejo = 0;
    float resultado;
    
    while(desejo != 7){
        
    printf("Digite seu primeiro numero:");
    scanf("%f" ,&num1);
    
    printf("Digite seu segundo numero:");
    scanf("%f" ,&num2);
    
    printf("\n-----ESCOLHA O QUE QUER-----");
    printf("\n1-----SOMA-----");
    printf("\n2----SUBTRAÇÃO-----");
    printf("\n3----MULTIPLICAÇÃO-----");
    printf("\n4----DIVISÃO-----");
    printf("\n5----POTENCIAÇÃO-----");
    printf("\n6----RADIAÇÃO-----");
    printf("\n7----SAIR-----");
    printf("\nDIGITE AQUI: ");
    scanf("%i" ,&desejo);
    
    switch (desejo) {

        case 1:
        
        resultado = num1 + num2;
        printf("O resultado é de : %f", resultado);
        break;
        
        case 2:
        
        resultado = num1 - num2;
        printf("O resultado é de : %f", resultado);
        break;
        
        case 3:
        
        resultado = num1 * num2;
        printf("O resultado é de : %f", resultado);
        break;
        
        case 4:
        
        resultado = num1 / num2;
        printf("O resultado é de : %f", resultado);
        break;
        
        case 5:
        
        resultado = pow(num1, num2);
        printf("O resultado é de : %f", resultado);
        break;
        
        
        case 6:
        
        printf("O resultado é da radiação do primeiro: %f", sqrt(num1));
        printf("O resultado é da radiação do segundo : %f", sqrt(num2));
        break;
        
        default:
        
        printf("Escolha errada");
        break;
    }

    return 0;
    }
    
}