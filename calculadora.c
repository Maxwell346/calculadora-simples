#include <stdio.h>
int main(){
int operacao, numero1, numero2;
char repetir;

do{
printf("qual operacao voce quer usar?\n1-adicao\n2-subtracao\n3-multiplicacao\n4-divisao\n");
scanf("%d", &operacao);
switch (operacao){
    case 1:
        printf("digite um numero.\n");
        scanf("%d", &numero1);
        printf("digite o numero que voce quer somar\n");
        scanf("%d", &numero2);
        printf("%d", numero1+numero2);
            break;
    case 2:
        printf("digite um numero.\n");
        scanf("%d", &numero1);
        printf("digite o numero que voce quer subtrair\n");
        scanf("%d", &numero2);
        printf("%d", numero1-numero2);
            break;
    case 3:
        printf("digite um numero.\n");
        scanf("%d", &numero1);
        printf("digite o numero que voce quer multiplicar\n");
        scanf("%d", &numero2);
        printf("%d", numero1*numero2);
            break;
    case 4:
        printf("digite um numero.\n");
        scanf("%d", &numero1);
        printf("digite o numero que voce quer dividir\n");
        scanf("%d", &numero2);
        printf("%d", numero1/numero2);
            break;
    default:
        printf("numero invalido.\n");
        repetir='s';
        continue;
}
        printf("\ndeseja calcular outro numero? (s/n): ");
        scanf(" %c", &repetir);

}    while(repetir == 's' || repetir == 'S');

    printf("\nfinalizado;");

}