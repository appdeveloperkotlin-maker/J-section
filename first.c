#include<stdio.h>

int main() {
    int exp = !2>7+8*7+1%2;
    if(exp) {
        printf("Yes");
    } 
    else {
        printf("No");
    }
    return 0;
}
