#include<stdio.h>
#include<string.h>
#include <ctype.h>

//https://docs.google.com/document/d/1ntmxDnPUYX0IKLy3zRWSWIDEdwzc4RF1YNAP1lXwENs/edit?tab=t.e97r2be06cpf

//PROBLEM 1
/*#define PI 3.14
int main(){
    int R, Area, Circumference;
    scanf("%d", &R);
    Area = PI* R* R;
    Circumference = 2* PI* R;
    printf("Area = %d\nCircumference = %d", Area, Circumference); 

    return 0;
}*/


//PRIBLEM 2
/*int SUM(int N); 
int main(){
    int x;
    scanf("%d", &x);
    int result = SUM(x);
    printf("%d", result);
    return 0;
}
int SUM(int N){
    if (N == 0 ) return 0;
    return N + SUM(N - 1);
}*/


//PROBLEM 3 
/*
int isEVEN(int n);
int isODD(int n);
int main(){
    int n; 
    scanf("%d", &n);
    int even= isEVEN(n);
    

    if (even == 1) printf("%d is EVEN", n);
    else printf("%d is ODD", n);

    return 0; 
}
 int isEVEN(int n){
    if (n == 0 ) return 1;
    return isODD(n - 1);
}
 int isODD(int n){
    if (n == 0) return 0;
    return isEVEN(n - 1);
}*/


//PROBLEM 4
/*int main(){

    char word1[50], word2[50], Concatenated[50];
    int len1, len2, cmp;

    printf("Word1 ");
    scanf("%s", word1);
    
    printf("Word2 ");
    scanf("%s", word2);
    
    len1 =strlen(word1);
    len2 =strlen(word2);

    printf("Length of %s = %d\n", word1, len1);
    printf("Length of %s = %d\n", word2, len2);

    cmp = strcmp(word1, word2);
    if (cmp > 0)
        printf("%s comes before %s alphabetically\n", word1, word2); 
    else if (cmp < 0)
        printf("%s comes before %s alphabetically\n", word2, word1);
    else
        printf("%s and %s are the same\n", word1, word2);
    
    strcpy(Concatenated, word1);
    strcat(Concatenated, word2);
    printf("Concatenated: %s%s", word1, word2);

    return 0;
}*/


//PROBLEM 5
/*int main(){
    char word[50];
    int len, upper = 0, lower = 0;

    scanf("%s", word);
    len = strlen(word);

    for(int i = 0; i < len; i++){
        printf("[%d] = %c\n", i, word[i]);
        if (isupper(word[i])) upper++;
        else if (islower(word[i])) lower++;
    }

    printf("Uppercase letters: %d\n", upper);
    printf("Lowercase letters: %d\n", lower);

    return 0;
}*/


//PROBLEM 6
/*int main(){

    int a, b;
    scanf("%d %d", &a, &b);

    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    printf("~a = %d", ~a);

    return 0;
}*/


//PROBLEM 7
/*int main(){
 
    int a, b;
    printf("Write The Number: ");
    scanf("%d", &a);
    
    printf("Write The Position: ");
    scanf("%d", &b);

    printf("%d << %d = %d", a, b, a << b);
    printf("\n%d >> %d = %d", a, b, a >> b);

    return 0;
}*/


//PROBLEM 8
/*int main(){

    int num, pos, bit_value, set, clear;
    printf("Number = ");
    scanf("%d", &num);

    printf("Bit Position = ");
    scanf("%d", &pos);

    bit_value = (num >> pos) & 1;
    printf("Bit %d of %d is: %d\n", pos, num, bit_value);

    set = num | (1 << pos);
    printf("After Setting: %d\n", set);

    clear = num & ~(1 << pos);
    printf("After Clearing: %d", clear);



    return 0;
}*/