#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>

int main (void) {

    srand(time(NULL));

    int n, f, c, t;
    int count = 0;
    int top;
    
    printf("Introduce el tamaño del campo: ");
    scanf("%d", &n);
    
    printf("Introduce el número de minas: ");
    scanf("%d", &top);

    int dimension [n][n];

    for ( f = 0; f < n; f++) {
        for (c = 0; c < n; c++) {
            dimension[f][c] = 0;

        }
    }

    t = (n * n);


        if (top > t || top == 0) {
            printf("Número de minas inválido\n");
            return 1;
        }
        bool limit = false;
        while (!limit) {
        
     for ( f = 0; f < n && !limit; f++ ) {
        for (c = 0; c < n && !limit; c++) {
            if (dimension[f][c] == 0) {
                dimension[f][c] = rand() % 10;
                if (dimension[f][c] % 2 == 1 ) {
                    dimension[f][c] = 1;
                    count++;
                    if (count == top){
                         limit = true;
                        }
                    
                } else {
                    dimension[f][c] = 0;
                        }
                }
             
            } 
        }
  }
    

     for ( f = 0; f < n; f++) {
        for (c = 0; c < n; c++) {
            printf("%d  ", dimension[f][c]);
        }
        printf("\n");  

    }
     printf("Número de minas: %d\n", count);

 return 0;


}