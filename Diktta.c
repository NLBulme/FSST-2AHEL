#include <stdio.h>

int strlen(char* wort){
    int sz = 0; 
    for (; wort[sz] != '\0'; sz++){
        return sz; 
    }
}

char* dump(char* wort){
    for(int i = 0; wort[i] != '\0'; i++){
        printf("%c \n", wort[i]);
    printf("\n");
    }
}

 char* init(int sz, char c ){
    char* wort = malloc(sz +1);
    for(int i = 0; i < sz; i++){
        wort[i] = 'c';
    }
    wort[i] = '\0';
    return wort; 
}

int main(int argc, char* argv[]){

    char* wort = "WORT";
    char* Wort2 = strlen (wort);
    char wort2 = init(strlen(wort)); 
    dump(wort2);
    free(wort2);
   
    return 0;
}