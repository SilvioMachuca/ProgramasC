/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include <locale.h>
#include <ctype.h>
#include <string.h>

int main()
{
    setlocale(LC_ALL, ""); 
    char cadena1[100];
    //variables acumuladores
    int v=0,co=0,d=0,e=0,ce=0,p=0,dP;
    
    printf("Estadística de caracteres \n");
    
    printf("Ingrese una cadena de caracteres[0..100]");
    fgets(cadena1, sizeof(cadena1), stdin);
    //recorrer la cadena de caracteres
    for(int x=0;cadena1[x]!='\0';x++)
    {
        char c=tolower((unsigned char)cadena1[x]);
        printf("%c ",c);
        
        if(c=='\0')//si es final de caracter, salga del for
           continue;
        //Buscar un caracter(vocal) dentro de una cadena
        if(strchr("aeiou", c)!=NULL)
            v++;
        
         //Determinar si un caracter es consonante isalpha
         else if(isalpha(c))
           co++;
         else if(isdigit(c))
            d++;
          else if(isspace(c))
            e++;
          else 
            ce++;

        if (isspace(c))
            dP = 0;
        else if (!dP) {
            p++;
            dP = 1;
        }

    }
     
     printf("Número de vocales: %d \n",v);
     printf("Número de consonantes: %d \n",co);
     printf("Número de dígitos: %d \n",d);
     printf("Número de espacios en blanco: %d \n",e);
     printf("Especiales: %d\n", ce);
     printf("Palabras: %d\n", p);
     printf("Caracteres: %d\n",
           v + co + d +
           e + ce);

     return 0;
}