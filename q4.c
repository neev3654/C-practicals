#include <stdio.h>
enum Weekday {MON , TUE , WED , THU , FRI , SAT , SUN};

int main(){
int num;
printf("Enter a number: ");
scanf("%d",&num);


switch(num){
    case 0:
        printf("Monday\n");
        break;
    case 1:
        printf("Tuesday\n");
        break;
    case 2:
        printf("Wednesday\n");
        break;
    case 3:
        printf("Thursday\n");
        break;
    case 4:
        printf("Friday\n");
        break;
    case 5:
        printf("Saturday\n");
        break;
    case 6:
        printf("Sunday\n");
        break;
    default:
        printf("Invalid day\n");
}
}