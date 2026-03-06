#include <stdio.h>
#include <string.h>

#define MAX_FILES 10
#define MAX_SIZE 100

struct File {
    char name[50];
    char data[MAX_SIZE];
    int used;
};

struct File files[MAX_FILES];

void createFile() {
    char name[50];
    printf("Enter file name: ");
    scanf("%s", name);

    for(int i=0;i<MAX_FILES;i++){
        if(files[i].used==0){
            strcpy(files[i].name,name);
            files[i].used=1;
            printf("File created successfully\n");
            return;
        }
    }

    printf("File system full\n");
}

void writeFile() {
    char name[50];
    char data[MAX_SIZE];

    printf("Enter file name: ");
    scanf("%s", name);

    for(int i=0;i<MAX_FILES;i++){
        if(files[i].used && strcmp(files[i].name,name)==0){
            printf("Enter data: ");
            scanf(" %[^\n]",data);
            strcpy(files[i].data,data);
            printf("Data written\n");
            return;
        }
    }

    printf("File not found\n");
}

void readFile() {
    char name[50];

    printf("Enter file name: ");
    scanf("%s",name);

    for(int i=0;i<MAX_FILES;i++){
        if(files[i].used && strcmp(files[i].name,name)==0){
            printf("File Data: %s\n",files[i].data);
            return;
        }
    }

    printf("File not found\n");
}

void deleteFile() {
    char name[50];

    printf("Enter file name: ");
    scanf("%s",name);

    for(int i=0;i<MAX_FILES;i++){
        if(files[i].used && strcmp(files[i].name,name)==0){
            files[i].used=0;
            printf("File deleted\n");
            return;
        }
    }

    printf("File not found\n");
}

void listFiles() {
    printf("Files in system:\n");

    for(int i=0;i<MAX_FILES;i++){
        if(files[i].used){
            printf("%s\n",files[i].name);
        }
    }
}

int main() {

    int choice;

    while(1){

        printf("\n1.Create File\n2.Write File\n3.Read File\n4.Delete File\n5.List Files\n6.Exit\n");
        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1: createFile(); break;
            case 2: writeFile(); break;
            case 3: readFile(); break;
            case 4: deleteFile(); break;
            case 5: listFiles(); break;
            case 6: return 0;
            default: printf("Invalid choice\n");
        }
    }
}