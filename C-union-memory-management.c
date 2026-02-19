#include <stdio.h>
#include <string.h>

// A union allows storing different data types in the same memory location
union Data {
    int i;
    float f;
    char str[20];
};

int main() {

    union Data data;

    // Assigning values one after another overwrites the previous ones
    data.i = 10;
    data.f = 220.5;
    strcpy(data.str, "C Programming Course");

    printf("Size of union = %lu bytes\n", sizeof(data));
    printf("data.i = %d\n", data.i);
    printf("data.f = %.2f\n", data.f);
    printf("data.str = %s\n", data.str);
    printf("\n........\n");

    // Updating the integer member
    data.i = 103;
    printf("Size of union = %lu bytes\n", sizeof(data));
    printf("data.i = %d\n", data.i);
    printf("data.f = %.2f\n", data.f);
    printf("data.str = %s\n", data.str);
    printf("\n........\n");

    // Updating the float member
    data.f = -203.45;
    printf("Size of union = %lu bytes\n", sizeof(data));
    printf("data.i = %d\n", data.i);
    printf("data.f = %.2f\n", data.f);
    printf("data.str = %s\n", data.str);
    printf("\n........\n");

    return 0;
}