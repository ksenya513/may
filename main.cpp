#include <stdio.h>
#include <stdlib.h>
#define  SIZE 1024
int main (int argc, char** argv){
    char* str=(char*)malloc(sazeof(char) * SIZE);
    printf("Введите свое имя: \n")
    scanf("%s",str);
    printf("Приыет, %s", str);
    return 0;
}
