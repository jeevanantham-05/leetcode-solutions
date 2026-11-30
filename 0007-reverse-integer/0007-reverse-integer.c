int reverse(int x)
{
    //-2147483648

    char str[1000]={'\0'};
    sprintf(str,"%d",x);

    short ln = strlen(str);

    short flag = 0,sum=0;

    if(str[0]=='-') flag=1;

    for(short i=0;i<ln/2;i++)
    {
        char temp = str[i];
        str[i] = str[ln-i-1];
        str[ln-i-1] = temp;
    }

    if(flag)
    {
        ln=ln-1;
        sum=1;

    }
    if(ln<=10) 
    {
        if(ln==10)
        {
            if(str[0]> '2') return 0;

            if(str[(ln+sum)-flag-2]<='4')
            {
                if(str[(ln+sum)-flag-1]>'8') return 0;
            }
            else return 0;
        }

        int res= atoi(str);
        if(x<0)
        return -res;
        else
        return res;        
    }
    return 0;


}