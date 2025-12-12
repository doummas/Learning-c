#include <stdio.h>
#include <string.h>


int main() {
    char adjectif1[30];
    char name[30];
    char adjectif2[30];
    char verb[30];
    char adjectif3[30];
    
    printf("Enter adjectif: ");
    fgets(adjectif1, sizeof(adjectif1), stdin);
    adjectif1[strlen(adjectif1) -1 ] = '\0';

    printf("Enter a name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) -1 ] = '\0';

    printf("Enter another adjectif: ");
    fgets(adjectif2, sizeof(adjectif2), stdin);
    adjectif2[strlen(adjectif2) -1 ] = '\0';

    printf("Enter a verb: ");
    fgets(verb, sizeof(verb), stdin);
    verb[strlen(verb) -1 ] = '\0' ;

    printf("Enter the third adjectif: ");
    fgets(adjectif3, sizeof(adjectif3),stdin);
    adjectif3[strlen(adjectif3) -1 ] = '\0';

    printf("Today i went to %s zoo.\n",adjectif1);
    printf("In a exhibt, i saw %s.\n",name);
    printf("%s was %s and %s.",name,verb,adjectif2);
    printf("I was %s!",adjectif3);


    return 0;


}