#include <stdio.h>
long convert(long h, long m, long s);
int main()
{
    long m,b,s,total;
    scanf("%ld %ld %ld",&m,&b,&s);
    total = convert(m,b,s);
    printf("\n%ld",total);
}
long convert(long h, long m, long s){
    return ((h*3600)+(m*60)+(s));
}