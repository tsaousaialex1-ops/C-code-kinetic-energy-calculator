#include <stdio.h>
#include <math.h>
int main(void) {
    
    float m;
    printf("Enter mass in kg:");
    scanf("%f",&m);  

    float v;
    printf("Enter velocity in m/s:");
    scanf("%f",&v);      

    float K_E =  (1.0/2.0)*m*pow(v,2);  
    
    
printf("Kinetic energy : %.2f J \n",K_E);
    
    return 0;
}
