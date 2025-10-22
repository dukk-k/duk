#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {

    int age;
    char input[20];
    while (1) {
        printf("\nEnter your age:   (type 'exit' to exit the program) ");
        scanf("%s", &input);
        
        if (strcmp(input, "exit") == 0){
            printf("Thank You :D");
            break;
        }

        age = atoi(input);

        if(age >= 18){
        printf("kamu sudah bisa mendaftar");
        }

        else if(age == 0){
        printf("baru lahir woi");
        }

        else if(age <= 0){
        printf("blm lahir ko kablampe");
        }

        else{
        printf("masih bocil dek");
        }

    }

    return 0;
}