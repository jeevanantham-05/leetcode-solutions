int func(int idx, char *tok, char str[])
{
    int ln = strlen(tok);

    for(int i=0;i<(ln/2);i++)
    {
        char t = tok[i];
        tok[i]=tok[ln-i-1];
        tok[ln-i-1]= t;
    }

    for(int i=0;i<ln;i++)
    {
        str[idx++]=tok[i];
    }
    str[idx++]=' ';
    return idx;

}


char* reverseWords(char* s) {

    int ln = strlen(s);

    for(int i=0;i<(ln/2);i++)
    {
        char t = s[i];
        s[i] = s[ln-i-1];
        s[ln-i-1]= t;
    }

    char str[100000]={'\0'};
    char *tok = strtok(s," ");
    int idx =0;

    while(tok)
    {
        idx = func(idx,tok,str);
        tok = strtok(NULL," ");
    }

    int ln2 = strlen(str);

    if(str[ln2-1]==' ')
    str[ln2-1]='\0';

    for(int i=0;i<ln2;i++)
    {
        s[i]=str[i];
    }

    return s;




    
}