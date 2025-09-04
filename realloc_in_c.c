#include <stdio.h>
#include <stdlib.h>

int main() {
    int number = {0};
    printf("Enter the number of prices: ");
    scanf("%d", &number);

    float *prices = malloc(number * sizeof(float));
    if(prices == NULL){
        printf("Memory allocation failed\n");
        return 1;
    }
     for(int i = 0; i < number; i++){
        printf("Enter prices #%d: ", i + 1);
        scanf("%f", &prices[i]);
    } 

    int NewNumber ={0};
    printf("Enter the new number of prices: ");
    scanf("%d", &NewNumber);

    float *temp = realloc(prices, NewNumber * sizeof(float));
    if(temp == NULL){
        printf("Memory reallocation failed\n");
    }
    else{
        prices = temp;
        temp = NULL;

        for(int i = number; i < NewNumber; i++){
        printf("Enter prices #%d: ", i + 1);
        scanf("%f", &prices[i]);
        }    
        for(int i = 0; i < NewNumber; i++){
        printf("ksh%.2f, ", prices[i]);
        } 

        
    }

    

    free(prices);
    prices = NULL;


    return 0;
}