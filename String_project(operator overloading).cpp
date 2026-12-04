
#include<iostream>
using namespace std;

class String
{
    char *s;

public:

    // Default constructor
    String()
    {
        s=new char[1];
        s[0]='\0';
    }

    // Parameterized constructor
    String(const char *str)
    {
        int len=0;

        while(str[len]!='\0')
            len++;

        s=new char[len+1];

        for(int i=0; i<=len; i++)
            s[i]=str[i];
    }

    // Copy constructor
    String(const String &obj)
    {
        int len=0;

        while(obj.s[len]!='\0')
            len++;

        s=new char[len+1];

        for(int i=0; i<=len; i++)
            s[i]=obj.s[i];
    }

    // Assignment operator
    String& operator=(const String &obj)
    {
        if(this==&obj)
            return *this;

        int len=0;

        while(obj.s[len]!='\0')
            len++;

        char *temp=new char[len+1];

        for(int i=0; i<=len; i++)
            temp[i]=obj.s[i];

        delete[] s;
        s=temp;

        return *this;
    }

    // Addition operator
    String operator+(const String &obj)
    {
        int len1=0,len2=0;

        while(s[len1]!='\0')
            len1++;

        while(obj.s[len2]!='\0')
            len2++;

        String result;

        delete[] result.s;
        result.s=new char[len1+len2+1];

        int i=0;

        while(s[i]!='\0')
        {
            result.s[i]=s[i];
            i++;
        }

        int j=0;

        while(obj.s[j]!='\0')
        {
            result.s[i]=obj.s[j];
            i++;
            j++;
        }

        result.s[i]='\0';

        return result;
    }

    // Subscript operator
    char& operator[](int index)
    {
        return s[index];
    }

    // Friend declarations

    friend ostream& operator<<(ostream &out,const String &obj);
    friend istream& operator>>(istream &in,String &obj);

    friend bool operator>(const String &s1,const String &s2);
    friend bool operator<(const String &s1,const String &s2);
    friend bool operator>=(const String &s1,const String &s2);
    friend bool operator<=(const String &s1,const String &s2);
    friend bool operator==(const String &s1,const String &s2);
    friend bool operator!=(const String &s1,const String &s2);

    friend String& strcpy(String &s2,const String &s1);
    friend String& strncpy(String &s2,const String &s1,int n);
    friend int strcmp(const String &s1,const String &s2);
    friend int strncmp(const String &s1,const String &s2,int n);
    friend String& strcat(String &s2,const String &s1);
    friend String& strncat(String &s2,const String &s1,int n);
    friend String& strrev(String &s1);
    friend String& strupr(String &s1);
    friend String& strlwr(String &s1);
    friend char* strchr(String &s1,char ch);
    friend char* strrchr(String &s1,char ch);
    friend char* strstr(String &s1,const char *sub);
    friend int strlen(const String &s1);

    // Destructor
    ~String()
    {
        delete[] s;
    }
};


// Stream insertion operator
ostream& operator<<(ostream &out,const String &obj)
{
    out<<obj.s;
    return out;
}


// Stream extraction operator
istream& operator>>(istream &in,String &obj)
{
    char temp[100];

    in.width(100);
    in>>temp;

    int len=0;

    while(temp[len]!='\0')
        len++;

    char *ptr=new char[len+1];

    for(int i=0; i<=len; i++)
        ptr[i]=temp[i];

    delete[] obj.s;
    obj.s=ptr;

    return in;
}


// Greater than operator
bool operator>(const String &s1,const String &s2)
{
    int i=0;

    while(s1.s[i]!='\0' && s2.s[i]!='\0')
    {
        if(s1.s[i]>s2.s[i])
            return true;

        if(s1.s[i]<s2.s[i])
            return false;

        i++;
    }

    if(s1.s[i]!='\0')
        return true;

    return false;
}


// Less than operator
bool operator<(const String &s1,const String &s2)
{
    int i=0;

    while(s1.s[i]!='\0' && s2.s[i]!='\0')
    {
        if(s1.s[i]<s2.s[i])
            return true;

        if(s1.s[i]>s2.s[i])
            return false;

        i++;
    }

    if(s2.s[i]!='\0')
        return true;

    return false;
}


// Greater than or equal operator
bool operator>=(const String &s1,const String &s2)
{
    if(s1>s2 || s1==s2)
        return true;

    return false;
}


// Less than or equal operator
bool operator<=(const String &s1,const String &s2)
{
    if(s1<s2 || s1==s2)
        return true;

    return false;
}


// Equal operator
bool operator==(const String &s1,const String &s2)
{
    int i=0;

    while(s1.s[i]!='\0' && s2.s[i]!='\0')
    {
        if(s1.s[i]!=s2.s[i])
            return false;

        i++;
    }

    if(s1.s[i]=='\0' && s2.s[i]=='\0')
        return true;

    return false;
}


// Not equal operator
bool operator!=(const String &s1,const String &s2)
{
    if(s1==s2)
        return false;

    return true;
}


// strcpy()
String& strcpy(String &s2,const String &s1)
{
    int len=0;

    while(s1.s[len]!='\0')
        len++;

    char *temp=new char[len+1];

    for(int i=0; i<=len; i++)
        temp[i]=s1.s[i];

    delete[] s2.s;
    s2.s=temp;

    return s2;
}


// strncpy()
String& strncpy(String &s2,const String &s1,int n)
{
    if(n<0)
        n=0;

    int len=0;

    while(s1.s[len]!='\0' && len<n)
        len++;

    char *temp=new char[len+1];

    for(int i=0; i<len; i++)
        temp[i]=s1.s[i];

    temp[len]='\0';

    delete[] s2.s;
    s2.s=temp;

    return s2;
}


// strcmp()
int strcmp(const String &s1,const String &s2)
{
    int i=0;

    while(s1.s[i]!='\0' && s2.s[i]!='\0')
    {
        if(s1.s[i]>s2.s[i])
            return 1;

        if(s1.s[i]<s2.s[i])
            return -1;

        i++;
    }

    if(s1.s[i]>s2.s[i])
        return 1;

    if(s1.s[i]<s2.s[i])
        return -1;

    return 0;
}


// strncmp()
int strncmp(const String &s1,const String &s2,int n)
{
    if(n<=0)
        return 0;

    int i=0;

    while(i<n && s1.s[i]!='\0' && s2.s[i]!='\0')
    {
        if(s1.s[i]>s2.s[i])
            return 1;

        if(s1.s[i]<s2.s[i])
            return -1;

        i++;
    }

    if(i==n)
        return 0;

    if(s1.s[i]>s2.s[i])
        return 1;

    if(s1.s[i]<s2.s[i])
        return -1;

    return 0;
}


// strcat()
String& strcat(String &s2,const String &s1)
{
    int len1=0,len2=0;

    while(s2.s[len1]!='\0')
        len1++;

    while(s1.s[len2]!='\0')
        len2++;

    char *temp=new char[len1+len2+1];

    int i=0;

    while(s2.s[i]!='\0')
    {
        temp[i]=s2.s[i];
        i++;
    }

    int j=0;

    while(s1.s[j]!='\0')
    {
        temp[i]=s1.s[j];
        i++;
        j++;
    }

    temp[i]='\0';

    delete[] s2.s;
    s2.s=temp;

    return s2;
}


// strncat()
String& strncat(String &s2,const String &s1,int n)
{
    if(n<0)
        n=0;

    int len1=0,len2=0;

    while(s2.s[len1]!='\0')
        len1++;

    while(s1.s[len2]!='\0' && len2<n)
        len2++;

    char *temp=new char[len1+len2+1];

    int i=0;

    while(s2.s[i]!='\0')
    {
        temp[i]=s2.s[i];
        i++;
    }

    int j=0;

    while(j<len2)
    {
        temp[i]=s1.s[j];
        i++;
        j++;
    }

    temp[i]='\0';

    delete[] s2.s;
    s2.s=temp;

    return s2;
}


// strrev()
String& strrev(String &s1)
{
    int len=0;

    while(s1.s[len]!='\0')
        len++;

    int i=0,j=len-1;

    while(i<j)
    {
        char temp=s1.s[i];
        s1.s[i]=s1.s[j];
        s1.s[j]=temp;

        i++;
        j--;
    }

    return s1;
}


// strupr()
String& strupr(String &s1)
{
    for(int i=0; s1.s[i]!='\0'; i++)
    {
        if(s1.s[i]>='a' && s1.s[i]<='z')
            s1.s[i]=s1.s[i]-32;
    }

    return s1;
}


// strlwr()
String& strlwr(String &s1)
{
    for(int i=0; s1.s[i]!='\0'; i++)
    {
        if(s1.s[i]>='A' && s1.s[i]<='Z')
            s1.s[i]=s1.s[i]+32;
    }

    return s1;
}


// strchr()
char* strchr(String &s1,char ch)
{
    for(int i=0; s1.s[i]!='\0'; i++)
    {
        if(s1.s[i]==ch)
            return &s1.s[i];
    }

    if(ch=='\0')
        return &s1.s[strlen(s1)];

    return NULL;
}


// strrchr()
char* strrchr(String &s1,char ch)
{
    char *pos=NULL;

    for(int i=0; s1.s[i]!='\0'; i++)
    {
        if(s1.s[i]==ch)
            pos=&s1.s[i];
    }

    if(ch=='\0')
    {
        int len=0;

        while(s1.s[len]!='\0')
            len++;

        return &s1.s[len];
    }

    return pos;
}


// strstr()
char* strstr(String &s1,const char *sub)
{
    if(sub[0]=='\0')
        return s1.s;

    for(int i=0; s1.s[i]!='\0'; i++)
    {
        int j=0;

        while(sub[j]!='\0' && s1.s[i+j]==sub[j])
            j++;

        if(sub[j]=='\0')
            return &s1.s[i];
    }

    return NULL;
}


// strlen()
int strlen(const String &s1)
{
    int len=0;

    while(s1.s[len]!='\0')
        len++;

    return len;
}


// Main function
int main()
{
    String s1("Hello");
    String s2("World");

    // Copy constructor
    String s3(s1);
    cout<<"Copy: "<<s3<<endl;

    // Assignment operator
    String s4;
    s4=s2;
    cout<<"Assignment: "<<s4<<endl;

    // Addition operator
    String s5=s1+s2;
    cout<<"Addition: "<<s5<<endl;

    // Subscript operator
    cout<<"First character: "<<s1[0]<<endl;

    s1[0]='B';
    cout<<"Modified string: "<<s1<<endl;

    // Comparison operators
    cout<<"s1 > s2: "<<(s1>s2)<<endl;
    cout<<"s1 < s2: "<<(s1<s2)<<endl;
    cout<<"s1 >= s2: "<<(s1>=s2)<<endl;
    cout<<"s1 <= s2: "<<(s1<=s2)<<endl;
    cout<<"s1 == s2: "<<(s1==s2)<<endl;
    cout<<"s1 != s2: "<<(s1!=s2)<<endl;

    // Stream extraction
    String s6;
    cout<<"Enter a string: ";
    cin>>s6;
    cout<<"Input: "<<s6<<endl;

    // strcpy
    String a("Apple"),b;
    strcpy(b,a);
    cout<<"strcpy: "<<b<<endl;

    // strncpy
    String c;
    strncpy(c,a,3);
    cout<<"strncpy: "<<c<<endl;

    // strcmp
    cout<<"strcmp: "<<strcmp(a,b)<<endl;

    // strncmp
    cout<<"strncmp: "<<strncmp(a,b,3)<<endl;

    // strcat
    String d("Hello"),e("World");
    strcat(d,e);
    cout<<"strcat: "<<d<<endl;

    // strncat
    String f("Hello"),g("World");
    strncat(f,g,3);
    cout<<"strncat: "<<f<<endl;

    // strrev
    String h("Hello");
    strrev(h);
    cout<<"strrev: "<<h<<endl;

    // strupr
    String k("hello");
    strupr(k);
    cout<<"strupr: "<<k<<endl;

    // strlwr
    String l("HELLO");
    strlwr(l);
    cout<<"strlwr: "<<l<<endl;

    // strchr
    String m("Hello");
    char *p=strchr(m,'l');

    if(p!=NULL)
        cout<<"strchr: "<<p<<endl;
    else
        cout<<"Character not found"<<endl;

    // strrchr
    char *q=strrchr(m,'l');

    if(q!=NULL)
        cout<<"strrchr: "<<q<<endl;
    else
        cout<<"Character not found"<<endl;

    // strstr
    char *r=strstr(m,"ll");

    if(r!=NULL)
        cout<<"strstr: "<<r<<endl;
    else
        cout<<"Substring not found"<<endl;

    // strlen
    cout<<"strlen: "<<strlen(m)<<endl;

    return 0;
}
