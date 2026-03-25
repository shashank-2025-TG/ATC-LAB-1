#include <stdio.h>
#include <ctype.h>
#include <string.h>

int isKeyword(char *str) {
    char *keywords[] = {"int","float","if","else","while"};
    for(int i=0;i<5;i++)
        if(strcmp(str,keywords[i])==0) return 1;
    return 0;
}

int main() {
    char str[100], token[50];
    int i=0,j=0;

    printf("Enter statement: ");
    fgets(str,100,stdin);

    while(str[i]!='\0') {
        if(isalnum(str[i])) {
            token[j++]=str[i];
        } else {
            if(j>0) {
                token[j]='\0';
                if(isKeyword(token))
                    printf("Keyword: %s\n",token);
                else if(isdigit(token[0]))
                    printf("Number: %s\n",token);
                else
                    printf("Identifier: %s\n",token);
                j=0;
            }
            if(str[i]=='+'||str[i]=='-'||str[i]=='*'||str[i]=='/'||str[i]=='=')
                printf("Operator: %c\n",str[i]);
        }
        i++;
    }
}