#include <stdio.h>
#include <stdlib.h>

void kelimeleriYazdir(char *arr, int boyut) {
    if (arr == NULL) {
        printf("\n------Bellek hatasi!------\n");
        return;
    }

    printf("Diziye kaydetmek istediginiz kelimeleri giriniz: ");
    fgets(arr, boyut * 9 *sizeof(char), stdin);

    printf("\n---Diziye kaydedilen kelimeler: ---\n");
    while (*arr != '\0') {
        printf("%c", *arr);
        arr++;
    }

}


int main(void) {
    int boyut;

    printf("Kac kelime gireceksiniz: ");
    scanf("%d", &boyut);
    getchar();//scanf \n okumaz sayı okur, ama fgets ilk \n okuduğu için direkt boşa düşer program ondan direkt bitiyordu.

    char *arr = malloc(boyut * 9 *sizeof(char)); //bir kelimenin ortalama 8 harf olduğunu varsaydım.

    kelimeleriYazdir(arr, boyut);

    free(arr);
    return 0;
}