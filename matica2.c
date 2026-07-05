#include <stdio.h>
#include <stdlib.h>
#include<conio.h>
//struktura matica
typedef struct
{
    //rozmerz
    int r,s;
    //dynamickz alokovane pole
    int** m;
} MATICA;
//deklaracia funkcii
void scitanievypis( MATICA m1, MATICA m2);
void odcitanievypis( MATICA m1, MATICA m2);
void nasobenievypis( MATICA m1, MATICA m2);

int main(void)
{
//deklaracie premmennych, rozsah pre generovanie
    MATICA m1;
    MATICA m2;
    int i, j;

    int min = -10;
    int max = 10;
    int rozsah = max - min + 1;
    char operacia;



//nacitanie operatora, rozmerov matic
    printf("Zadajte operaciu\n");
    scanf("%c", &operacia);

    printf("Zadajte pocet riadkov a stlpcov prvej matice (r1 s1): \n");
    scanf("%d %d", &m1.r, &m1.s);

    printf("Zadajte pocet riadkov a stlpcov druhej matice (r2 s2): \n");
    scanf("%d %d", &m2.r, &m2.s);
//dyn alokacia matic
    m1.m=(int **)malloc(m1.r * sizeof(int*));
    if(m1.m == NULL)
    {
        printf("Nedostatok pamatovych blokov.");
        exit(1);
    }
    for(int i = 0; i < m1.r; i++)
    {
        m1.m[i] = (int *)malloc(m1.s* sizeof(int));
        if(m1.m[i] == NULL)
        {
            printf("Nedostatok pamatovych blokov.");
            exit(1);
        }
    }
    m2.m=(int **)malloc(m2.r * sizeof(int*));
    if(m2.m == NULL)
    {
        printf("Nedostatok pamatovych blokov.");
        exit(1);
    }
    for(int i = 0; i < m2.r; i++)
    {
        m2.m[i] = (int *)malloc(m2.s* sizeof(int));
        if(m1.m[i] == NULL)
        {
            printf("Nedostatok pamatovych blokov.");
            exit(1);
        }
    }

//generovanie udajov v matici -10....+10
    for (i = 0; i < m1.r; i++)
    {
        for (j = 0; j < m1.s; j++)
        {
            m1.m[i][j]= rand() % rozsah + min;;
        }
    }

    for (i = 0; i < m2.r; i++)
    {
        for (j = 0; j < m2.s; j++)
        {
            m2.m[i][j]= rand() % rozsah + min;;
        }
    }
    //vypis vzgenerovanych matic
    printf("Vysledna matica m1 je:\n");
    for (i = 0; i < m1.r; i++)
    {
        for (j = 0; j < m1.s; j++)
        {
            printf("%d ", m1.m[i][j]);
        }
        printf("\n");
    }

    printf("Vysledna matica m2 je:\n");
    for (i = 0; i < m2.r; i++)
    {
        for (j = 0; j < m2.s; j++)
        {
            printf("%d ", m2.m[i][j]);
        }
        printf("\n");
    }

//volanie funkcie scitania, kontrola vstupu
    if (operacia=='+')
    {
        if (m1.r==m2.r && m1.s==m2.s )
        {

            scitanievypis(m1,m2);
        }
        else
            printf("Operacia nie je mozna\n");

    }
//volanie funkcie odcitania, kontrola vstupu
    if (operacia=='-')
    {
        if (m1.r==m2.r && m1.s==m2.s )
        {
            //odcitanie
            odcitanievypis(m1,m2);

        }
        else
            printf("Operacia nie je mozna\n");

    }
//volanie funkcie nasobenia, kontrola vstupu
    if (operacia=='*')
        if (m1.r==m2.s)
        {
            //nasobenie
            nasobenievypis(m1, m2);
        }
        else
            printf("Operacia nie je mozna\n");


//koniec programu, cakanie na stlacenie klavesy
    printf("Koniec programu\n");
    getch();
    return 0;
}
//funkcia na scitanie matic
void scitanievypis( MATICA m1, MATICA m2)
{
    //deklaracia vyslednej matice, premennzch
    int sc[m1.r][m1.s];
    int i,j;
//vypocet suctu matic
    for (i = 0; i < m1.r; i++)
        for (j = 0; j < m1.s; j++)
        {
            sc[i][j]=m1.m[i][j]+m2.m[i][j];
        }
    //vypis matic
    printf("Sucet matic je:\n");
    for (i = 0; i < m1.r; i++)
    {
        for (j = 0; j < m1.s; j++)
        {
            printf("%d ", sc[i][j]);
        }
        printf("\n");
    }

}

//funkcia na odcitanie matic

void odcitanievypis( MATICA m1, MATICA m2)
{
    //deklaracia vyslednej matice, premennzch

    int rz[m1.r][m1.s];
    int i,j;
//vypocet rozdielu matic

    for (i = 0; i < m1.r; i++)
        for (j = 0; j < m1.s; j++)
        {
            rz[i][j]=m1.m[i][j]-m2.m[i][j];
        }
    //vypis vyslednej matice
    printf("Rozdiel matic je:\n");
    for (i = 0; i < m1.r; i++)
    {
        for (j = 0; j < m1.s; j++)
        {
            printf("%d ", rz[i][j]);
        }
        printf("\n");
    }

}
//funkcia na nasobenie matic

void nasobenievypis( MATICA m1, MATICA m2)
{
    //deklaracia vyslednej matice, premennzch

    int ns[m1.r][m2.s];
    int i,j, k, sum;
//vypocet sucinu matic podla vzorca
    for (i = 0; i < m1.r; i++)
    {
        for (j = 0; j < m2.s; j++)
        {
            sum = 0;
            for (k = 0; k < m1.s; k++)
            {
                sum += m1.m[i][k] * m2.m[k][j];
            }
            ns[i][j] = sum;
        }
    }
//vypis sucinu matic
    printf("Sucin matic je:\n");
    for (i = 0; i < m1.r; i++)
    {
        for (j = 0; j < m1.s; j++)
        {
            printf("%d ", ns[i][j]);
        }
        printf("\n");
    }
}
