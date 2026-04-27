#include <stdio.h>
void lanca(int num){
    if(num<1) {
        printf("decolar!");
    } else {
        printf("%d, ", num);
        lanca(num-1);
    }
}
int main() {
    int num;
    printf("Digite um numero: ");
    scanf("%d", &num);

    lanca(num);
    
    return 0;
}