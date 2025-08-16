#include <stdio.h>
#include <time.h>

int main() {
    int birth_day, birth_month, birth_year;
    int current_day, current_month, current_year;
    int age_years, age_months, age_days;

   
    printf("Enter your birth date (DD MM YYYY): ");
    scanf("%d %d %d", &birth_day, &birth_month, &birth_year);

    
    time_t t = time(NULL);
    struct tm today = *localtime(&t);

    current_day = today.tm_mday;
    current_month = today.tm_mon + 1; 
    current_year = today.tm_year + 1900;

    
    age_years = current_year - birth_year;
    age_months = current_month - birth_month;
    age_days = current_day - birth_day;

    if (age_days < 0) {
        age_days += 30; 
        age_months--;
    }

    
    if (age_months < 0) {
        age_months += 12;
        age_years--;
    }

    printf("\nYour Age: %d years, %d months, %d days\n", age_years, age_months, age_days);

    return 0;
}
