#include <stdio.h>
#include <unistd.h>
#include <arpa/inet.h>

int main(){
    printf("\nStarting server ");
    int server_fd;
    struct sockaddr_in addr;
    server_fd = socket(AF_INET, SOCK_STREAM, 0);
    addr.sin_family= AF_INET;
    addr.sin_addr.s_addr=INADDR_ANY;
    addr.sin_port = htons(8090);
    bind(server_fd, (struct sockaddr *)&addr, sizeof(addr));
    listen(server_fd, 10);
    printf("\nListening to port 8080");
    while(1){
   int client_fd = accept(server_fd, NULL, NULL);
   printf("\nClient connected");
   char buffer[4096];
   int bytes = read(client_fd, buffer, sizeof(buffer)-1);
   buffer[bytes]='\0';
   printf("%s\n", buffer);
   close(client_fd);
    }


    }
