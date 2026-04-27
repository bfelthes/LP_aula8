#include <stdio.h>
int soma(int num) {
    if(num<=1) {
        return 1;
    } else {
        return num+soma(num-1);
    }
}
int main(){
    int num;
    printf("Digite um numero: ");
    scanf("%d", &num);

    printf("Soma: %d", soma(num));
    return 0;
}