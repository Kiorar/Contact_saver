#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void){
int running = 1;
char list[200] = "";
FILE *file_ptr;
   file_ptr = fopen("output.txt", "r");
   if (file_ptr == NULL) {
       printf("Error opening file!");
       return 1;
   }
   fgets(list, sizeof(list), file_ptr);
      fclose(file_ptr); 

while(running){

   
   // Open file in write mode

        char a;
        printf("\nEnter 'a' to run, 'q' to quit:(CONTACTS ONLY SAVE IF YOU QUIT NOT IF YOU CLOSE OR CRTL+C)\n");
        scanf(" %c", &a);

            if(a == 'q') {
                running = 0;
                break;
        } else if(a == 'a') {
            //char list[200];
            //char[100] contact;
            int choice;
            printf("What do you want to do?(Check'1' or add'2' or clear list '3')\n");
            scanf("%d", &choice);
            switch(choice) {
                case 1:
                    if (strcmp(list, "") == 0){
                        printf("ERROR: list is empty.\n");
                        break;
                    }
                    else{
                        printf("%.200s",list);
                        break;
                     }
                case 2:
                    printf("Please type what you wish to add\n");
                    char temp[200];
                    scanf("%199s", temp);
                    strcat(list, " ");     
                    strcat(list, temp);
                    printf("Current list/contacts: %s\n", list);
                    break;
                case 3:
                    char c[2] = "";
                    strcpy(list, c);
                    file_ptr = fopen("output.txt", "w");
                    if (file_ptr == NULL) {
                        printf("Error opening file!");
                        return 1;
                    }
                    fprintf(file_ptr,list);
                    fclose(file_ptr); 
                    break;
                default: 
                    printf("TRY AGAIN\n"); 
                    continue; 
                    

         }

        }
    }
      file_ptr = fopen("output.txt", "w");
   if (file_ptr == NULL) {
       printf("Error opening file!");
       return 1;
   }
   fprintf(file_ptr,list);
   
   // Close the file
   fclose(file_ptr); 
    printf("Goodbye!\n");
    return 0;
}
