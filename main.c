/******************************************************************************

Faça um programa que receba as coordenadas x e y de um ponto de referência.
Depois disso ele deverá receber vários pontos (as coordenadas x e y de cada um deles).

Após isso ele deverá informar qual desses pontos era o mais próximo dada a métrica de distância de Manhattan, 
que é a soma da distância absoluta em cada uma das dimensões (no caso, duas, x e y): |Ax - Bx| + |Ay - By| 
(onde Ax e Ay são as coordenadas de um ponto A e Bx e By são as coordenadas do ponto B). 

Faça uma outra versão do programa que utilize a métrica de Chebyshev, que é o valor máximo entre  
|Ax - Bx| e |Ay - By| (a que for maior entre as duas).

*******************************************************************************/
#include <stdio.h>

int main()
{
    int x, y, Ax, Ay, Bx, By, distanciaMenor, distanciaX, distanciaY;
    
void manhattan(int x, int y, int Ax, int Ay, int Bx, int By, int distanciaMenor) {
    
    printf("Digite o valor de X do ponto de referência: ");
    scanf("%d", &x);
    
    printf("Digite o valor de Y do ponto de referência: ");
    scanf("%d", &y);
    
    printf("Digite o valor de X do ponto A: ");
    scanf("%d", &Ax);
    
    printf("Digite o valor de Y do ponto A: ");
    scanf("%d", &Ay);
    
    printf("Digite o valor de X do ponto B: ");
    scanf("%d", &Bx);
    
    printf("Digite o valor de Y do ponto B: ");
    scanf("%d", &By);
    
    distanciaMenor = (x - Ax) + (y - Ay);
    
    if(distanciaMenor < (x - Bx) + (y - By)) {
        printf("O ponto A (%d, %d) é mais próximo do que o ponto B (%d, %d) do ponto de referência (%d, %d)", Ax, Ay, Bx, By, x, y);
    } else {
        printf("O ponto B (%d, %d) é mais próximo do que o ponto A (%d, %d) do ponto de referência (%d, %d)", Bx, By, Ax, Ay, x, y);
    }
}

void chebyshev(int x, int y, int Ax, int Ay, int distanciaMenor, int distanciaX, int distanciaY) {
    
    printf("Digite o valor de X do ponto de referência: ");
    scanf("%d", &x);
    
    printf("Digite o valor de Y do ponto de referência: ");
    scanf("%d", &y);
    
    printf("Digite o valor de X do ponto A: ");
    scanf("%d", &Ax);
    
    printf("Digite o valor de Y do ponto A: ");
    scanf("%d", &Ay);
    
    distanciaX = (x - Ax);
    distanciaY = (y - Ay);
    
    if(distanciaX > distanciaY) {
        printf("Referência: (X - %d, Y - %d)\nPonto A: (X - %d, Y - %d)\n", x, y, Ax, Ay);
        printf("A distância de X (%d) é maior do que a distância de Y (%d)", distanciaX, distanciaY);
    } else if (distanciaX < distanciaY) {
        printf("Referência: (X - %d, Y - %d)\nPonto A: (X - %d, Y - %d)\n", x, y, Ax, Ay);
        printf("A distância de Y (%d) é maior do que a distância de X (%d)", distanciaY, distanciaX);
    } else {
        printf("As duas distâncias são iguais! (X - %d) (Y - %d)", distanciaX, distanciaY);
    }
}
    //manhattan(x, y, Ax, Ay, Bx, By, distanciaMenor);
    chebyshev(x, y, Ax, Ay, distanciaMenor, distanciaX, distanciaY);
    
    return 0;
}
