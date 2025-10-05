#include <stdio.h>

int main() {
    int temperature;
    int warning_threshold = 50;  
    int critical_limit = 80;  

    printf("Enter temperature reading: ");
    scanf("%d", &temperature);

    if (temperature < warning_threshold) 
    {
        printf("Status: Normal\n");
    } 
    else if (temperature < critical_limit)
     {
        printf("Status: Warning\n");
    } 
    else 
    {
        printf("Status: Critical\n");
    }

    return 0;
}
