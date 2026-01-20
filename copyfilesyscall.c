#include <unistd.h>
#include <fcntl.h>
#include <stdio.h>

int main(){
    int s,d;char b[1024];ssize_t r;
    s=open("result.txt",O_RDONLY);
    d=open("copyresult.txt",O_WRONLY|O_CREAT|O_TRUNC,0644);
    while((r=read(s,b,sizeof(b)))>0)write(d,b,r);
    close(s);close(d);
    return 0;
}