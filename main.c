#include <stdio.h>
#include <stdlib.h>

int main()
{
/*
   int A[100][100],V[100];
   int i,j,n,m;
   printf("Entrez le nombre des colonnes :");
   scanf("%d",&m);
   printf("Entre le nombre des lignes:");
   scanf("%d",&n);

   for(i=0; i<n; i++){
    for(j=0; j<m;j++){
        printf("Entre l'element de A[%d][%d]=",i,j);
        scanf("%d",&A[i][j]);
    }
   }

   //Affiche

    for(i=0; i<n; i++){
        for(j=0; j<m;j++){
            printf("%d",A[i][j]);
        }
   }
   */
    int T[100];
    int i,j,n;

    printf("Entrel le nombre n :");
    scanf("%d",&n);

    for(i=0;i<n;i++){
        printf("T[%d]=",i);
        scanf("%d",&T[i]);
    }
    for(i=0;i<n;i++){
        printf("le vecteur T[100]=[%d]\n",T[i]);
    }


    return 0;
}
