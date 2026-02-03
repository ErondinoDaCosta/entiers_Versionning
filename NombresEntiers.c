#include <stdio.h>
 int main(){
    int M,N,s=0,cpt=0,i;
    float moy;
    do{
        printf("entrez le nombre d'entier\n ");
        scanf("%d",&N);
        if(N<0){
            puts("Error:1 entier doit etre positif");
        }
    }while(N<0);
    for(i=0;i<N;i++){
        do{
            puts("veuillez saisir un entier positif ");
            scanf("%d",&M);
        }while(M<0);
    }
    if(M%2==0){
        cpt++;
        s+=M;
    }
    moy=(float)(s/cpt);
    printf("La moyenne est: %.2f",moy);

    return 0;
}
