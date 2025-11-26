#include <stdio.h>

int main(){
    int  baris, kolom;
    scanf("%d %d", &baris, &kolom);

    int matriks[baris*kolom];

    for(int i = 0; i < (baris*kolom); i++) {
        scanf("%d", &matriks[i]);
    }

    printf("\n");

    for(int i = 0; i < (baris*kolom); i++) {
        printf("%d ", matriks[i]);

        if((i+1) % kolom == 0) {
            printf("\n");
        }
    }
    return 0;
}