#include <stdio.h>
#include <stdlib.h>
#define  SIZE 1024
int main (int argc, char** argv){
    char* str=(char*)malloc(sazeof(char) * SIZE);
    printf("Введите свое имя:\n")
    str=gets(str);
    printf("Приыет, %s", str);
    return 0;
}
