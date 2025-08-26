#include <stdio.h>
#include <stdlib.h>
#include <string.h>
///Anas Abdalhadi Abdalrahman Dawoud 1220523   sec:1///
struct string{
struct string*next;
struct string*pre;
char word[40];

};
struct Queue{
struct Queue*next;
char word[40];

};

struct stack{
struct stack*next;
char word[40];
char ifDorI[15];
int x;

};

///
struct string* MakeEmptyforstring(struct string* L){

 L = (struct string*)malloc(sizeof(struct string));
 if(L == NULL)
 printf("Out of memory!\n");
 L->next=NULL;
 L->pre=NULL;
 return L;
 }

 struct Queue* MakeEmptyforqueue(struct Queue* L){

 L = (struct Queue*)malloc(sizeof(struct Queue));
 if(L == NULL)
 printf("Out of memory!\n");
 L->next=NULL;
 return L;
 }
///
 struct stack* MakeEmptyforstack(struct stack* L){

 L = (struct stack*)malloc(sizeof(struct stack));
 if(L == NULL)
 printf("Out of memory!\n");
 L->next=NULL;
 return L;
 }
/*-----------------1-----------------*/
 void inputFile(struct string*L){
     if (L->next!=NULL){
       struct string*temp1=L->next;
       while(temp1!=NULL){
            L->next=temp1->next;
            free(temp1);
            temp1=L->next;
       }
     }
 struct string *S=L;


 FILE*input;
 input=fopen("inputfile.txt","r");
 char a[100];
 while(fscanf(input,"%s",a)!=EOF){
       //insertword(a,S,p);
       struct string*temp;
        temp=(struct string*)malloc(sizeof(struct string));
        strcpy(temp->word,a);
        temp->next=S->next;
        temp->pre=S;
        S->next=temp;
        S=S->next;


 }


 }


 /*-----------------2-----------------*/
 void printtheloadedtext(struct string *L){
 struct string *S=L->next;
 while(S!=NULL){
    printf("%s\n",S->word);
    S=S->next;
 }

 }


 void Insert_strings_to_the_text(struct string*L,struct stack*undo){
struct string* Q;
Q=MakeEmptyforqueue(Q);
struct Queue *front=Q;
struct Queue*rear=Q;
struct string*S=L;


char a[40];
//scanf("%s",a);
getchar();
fgets(a,sizeof(a),stdin);

FILE *output,*input;
output=fopen("insertedText","w");
fprintf(output,"%s",a);
fclose(output);
input=fopen("insertedText","r");
char b[40];
while(fscanf(input,"%s",b)!=EOF){
    struct Queue *temp22 = (struct Queue*)malloc(sizeof(struct Queue));
    if (temp22==NULL)
    printf("Out of memory!\n");
    strcpy(temp22->word,b);
    if (Q->next==NULL){
    front=temp22;
    }
    temp22->next=rear->next;
    rear->next=temp22;
    rear=temp22;
}
////////////////
int t=-2;
int real_size=0;
struct string *sa=S->next;
while(sa!=NULL){
    sa=sa->next;
    real_size++;

}

while(1){
printf("-->Enter -1 to insert the text at the end.\n-->Enter where you want the word to be .\n ex if your text is Anas and you enter 1 so text will be (your text that you was entered Anas).\n ");
scanf("%d",&t);
if(t>real_size+1||t==0){
    printf("The text consists of %d words, meaning the number cannot exceed %d , you can't enter zero\n",real_size,real_size+1);
    continue;}
else
    break;
}
int f=1;
struct string *position=S;
/// point at last element
if(t==-1)
while(position->next!=NULL)
    position=position->next;
else if(t>=1)
    while (f!=t){
        f++;
        position=position->next;
    }
///
if(t==-1||t>=1){
while(front!=Q&&rear!=Q){
        ///insert to text and push to stack and delete form queue
        struct string *temp =(struct string *)malloc(sizeof(struct string));
    if (rear==front){
        strcpy(temp->word,front->word);
        temp->next=position->next;
        if(temp->next!=NULL)
            temp->next->pre=temp;
        position->next=temp;
        struct Queue*h=front;
        free(h);
        front=Q;
        rear=Q;
        Q->next=NULL;
        position->next->pre=position;
        position=position->next;
        if(t==-1)
        position->next=NULL;

        ///push
        struct stack *tempstack=(struct stack*)malloc(sizeof(struct stack));
        tempstack->x=t;
        strcpy(tempstack->ifDorI,"Insert");
        strcpy(tempstack->word,position->word);
        tempstack->next=undo->next;
        undo->next=tempstack;
        //printf("%s",undo->next->word);



    }

    else{
            strcpy(temp->word,front->word);
            temp->next=position->next;
            if(temp->next!=NULL)
            temp->next->pre=temp;
            position->next=temp;
            //dequeue
            struct Queue*h=front;
            Q->next=front->next;
            front=front->next;
            h->next=NULL;
            free(h);
            //---
            position->next->pre=position;
            position=position->next;
            if(t==-1)
            position->next=NULL;
            ///
            struct stack *tempstack1=(struct stack*)malloc(sizeof(struct stack));
            tempstack1->x=t;
            strcpy(tempstack1->ifDorI,"Insert");
            strcpy(tempstack1->word,position->word);
            tempstack1->next=undo->next;
            undo->next=tempstack1;
            if(t>=0)
                t++;


    }

}}

free(Q);
}




//free(Q);

 //}

 void Remove_strings_from_the_text(struct string *L, struct stack*undo,char W[]){
struct string *S=L->next;

int index=1;
while(S!=NULL){
    if (strcmp(S->word,W)==0){
        S->pre->next=S->next;
        if (S->next!=NULL)
        S->next->pre=S->pre;
        S->next=NULL;
        S->pre=NULL;
        struct stack *tempstack=(struct stack*)malloc(sizeof(struct stack));
        strcpy(tempstack->ifDorI,"Delete");
        tempstack->x=index;
        strcpy(tempstack->word,W);
        tempstack->next=undo->next;
        undo->next=tempstack;
        return;
    }
    index++;
    S=S->next;

}
printf("this word does not exist ");




 }

 void Undo_operation(struct string *L,struct stack*undo,struct stack*redo){
     if(undo->next!=NULL){
struct string *S=L;
struct stack *temp;
///if the op. was insert

if (undo->next->x==-1){

struct stack*temp2=(struct stack*)malloc(sizeof(struct stack));
        temp=undo->next;


        strcpy(temp2->ifDorI,undo->next->ifDorI);
             strcpy(temp2->word,undo->next->word);
             temp2->x=undo->next->x;
          temp2->next=redo->next;
          redo->next=temp2;
             undo->next=temp->next;
             temp->next=NULL;
             free(temp);
       // undo->next=temp->next;
        //temp->next=redo->next;
        //redo->next=temp;

    struct string*position=S->next;
    while(position->next!=NULL)
        position=position->next;
        position->pre->next=NULL;
        position->pre=NULL;
          position->next=NULL;
            free(position);


}



else if(strcmp(undo->next->ifDorI,"Delete")==0){
        int i=1;
struct string*position =S;
while(position!=NULL){

    if (i==undo->next->x){
        struct string*temp1=(struct string*)malloc(sizeof(struct string));
        struct stack*temp2=(struct stack*)malloc(sizeof(struct stack));
        strcpy(temp1->word,undo->next->word);
        temp1->next=position->next;
        position->next=temp1;
        temp1->pre=position;
        if(temp1->next!=NULL)
            temp1->next->pre=temp1;
            strcpy(temp2->ifDorI,undo->next->ifDorI);
             strcpy(temp2->word,undo->next->word);
             temp2->x=undo->next->x;
             ///pop from undo
        struct stack*d=undo->next;
        undo->next=d->next;
        d->next=NULL;
        free(d);
        //---
      //  d->next=redo->next;
       // redo->next=d;
       ///push to redo
       temp2->next=redo->next;
       redo->next=temp2;
        break;
    }
    i++;
    position=position->next;
}


}

else {
    int i=1;
    struct string*temp1=S->next;
    while(i!=undo->next->x){
        i++;
        temp1=temp1->next;
    }
    temp1->pre->next=temp1->next;
    if(temp1->next!=NULL)
    temp1->next->pre=temp1->pre;
    temp1->next=NULL;
    temp1->pre=NULL;
    struct stack *temp12=(struct stack*)malloc(sizeof(struct stack));
    temp12->x=undo->next->x;
    strcpy(temp12->ifDorI,undo->next->word);
    strcpy(temp12->word,undo->next->word);
    temp12->next=redo->next;
    redo->next=temp12;
    struct stack*d=undo->next;
    undo->next=d->next;
    d->next=NULL;
    free(d);



}



 }}

void Redo_operation(struct string *L,struct stack*undo,struct stack*redo){
if(redo->next!=NULL){
 struct string *S=L;


if (redo->next->x==-1){
        ///find in my text
   struct string *position=S;
   while(position->next!=NULL)
    position=position->next;

   struct string *temp=(struct string*)malloc(sizeof(struct string));
    struct stack *temp12=(struct  stack*)malloc(sizeof(struct  stack));

   strcpy(temp->word,redo->next->word);
   temp->next=position->next;
   position->next=temp;
   temp->pre=position;
   struct stack*temp1=redo->next;
   strcpy(temp12->ifDorI,redo->next->ifDorI);
   strcpy(temp12->word,redo->next->word);
   temp12->x=redo->x;
   temp12->next=undo->next;
   undo->next=temp12;
   temp1->next=NULL;
   free(temp1);
   //redo->next=temp1->next;
   //temp1->next=undo->next;
   //undo->next=temp1;

}


else if(strcmp(redo->next->ifDorI,"Delete")==0) {
struct string *temp=S->next;
while(temp!=NULL){
        if(strcmp(temp->word,redo->next->word)==0){
            temp->pre->next=temp->next;
            if (temp->next!=NULL)
            temp->next->pre=temp->pre;
            temp->next=NULL;
            temp->pre=NULL;
            free(temp);
             struct stack *temp12=(struct  stack*)malloc(sizeof(struct  stack));
             strcpy(temp12->ifDorI,redo->next->ifDorI);
            strcpy(temp12->word,redo->next->word);
            temp12->x=redo->next->x;

            struct stack*temp1=redo->next;
            redo->next=temp1->next;
            temp1->next=NULL;
            free(temp1);
            temp12->next=undo->next;
            undo->next=temp12;
            //temp1->next=undo->next;

            //undo->next=temp1;
            break;
        }
    temp=temp->next;
}

}
else {
    int i=1;
    struct string*temp1=S;
    while(i!=redo->next->x){
            i++;
    temp1=temp1->next;

    }
    struct string*temp2=(struct string*)malloc(sizeof(struct string));
    struct stack*temp3=(struct stack*)malloc(sizeof(struct stack));
    strcpy(temp2->word,redo->next->word);
    temp2->next=temp1->next;
    temp1->next=temp2;
    temp2->pre=temp1;
    if(temp2->next!=NULL)
        temp2->next->pre=temp2;
        strcpy(temp3->word,redo->next->word);
         strcpy(temp3->ifDorI,redo->next->ifDorI);
         temp3->x=redo->next->x;
         struct stack*d=redo->next;
         redo->next=d->next;
         d->next=NULL;
         free(d);
         temp3->next=undo->next;
         undo->next=temp3;



}



}}


void Print_the_Undo_Stack_and_the_Redo_stack(struct stack*undo,struct stack*redo){
struct stack*pundo;
struct stack*predo;
pundo=MakeEmptyforstack(pundo);
predo=MakeEmptyforstack(predo);
struct stack*temp;
if(undo->next!=NULL){


printf("undo stake is :-\n");
while(undo->next!=NULL){
    printf(" %s | %s | %d\n",undo->next->word,undo->next->ifDorI,undo->next->x);
    ///pop from undo stack
    temp=undo->next;
    undo->next=temp->next;
    ///push to pundo stack
    temp->next=pundo->next;
    pundo->next=temp;

}

while(pundo->next!=NULL){

    ///pop from pundo stack
    temp=pundo->next;
    pundo->next=temp->next;
    ///push to undo stack
    temp->next=undo->next;
    undo->next=temp;

}

}
if(redo->next!=NULL){

printf("redo stake is :-\n");
while(redo->next!=NULL){
    printf(" %s | %s | %d\n",redo->next->word,redo->next->ifDorI,redo->next->x);
    ///pop from redo stack
    temp=redo->next;
    redo->next=temp->next;
    ///push to predo stack
    temp->next=predo->next;
    predo->next=temp;

}

while(predo->next!=NULL){

    ///pop from predo stack
    temp=predo->next;
    predo->next=temp->next;
    ///push to redo stack
    temp->next=redo->next;
    redo->next=temp;

}
}
free(pundo);
free(predo);

}

void  Save_the_updated_text_to_the_output_file(struct string *L){
    struct string*S=L->next;
    FILE * output;
    output=fopen("outputFile","w");
    while(S!=NULL){
        fprintf(output,"%s ",S->word);
        S=S->next;
    }

}

void menu(){
printf("1. Load the input file.\n");
printf("2. Print the loaded text.\n");
printf("3. Insert strings to the text.\n");
printf("4. Remove strings from the text.\n");
printf("5. Undo operation\n");
printf("6. Redo operation\n");
printf("7. Print the Undo Stack and the Redo stack.\n");
printf("8. Save the updated text to the output file.\n");
printf("9. Exit\n");


}



int main()
{

///my string
    struct string*S;
    S=MakeEmptyforstring(S);
    struct string*tempS;
    tempS=MakeEmptyforstring(tempS);
/// stake
struct stack*undo;
struct stack*redo;
undo=MakeEmptyforstack(undo);
redo=MakeEmptyforstack(redo);


menu();
int op;
while(1){
    scanf("%d",&op);
    if(op==1){
     inputFile(S);
        break;
    }
    printf("\n there is no Data chose 1. to load it \n\n");
    menu();
}


do{
        menu();
        scanf("%d",&op);

switch(op){
case 1 : inputFile(S);
break;
case 2 :
    inputFile(tempS);
    printtheloadedtext(tempS);
break;
case 3 :Insert_strings_to_the_text(S,undo);
break;
case 4:
    printf("Enter your word");
    char W[40];
    scanf("%s",W);
    Remove_strings_from_the_text(S,undo,W);
break;
case 5:Undo_operation(S,undo,redo);
break;
case 6:Redo_operation(S,undo,redo);
break;
case 7:Print_the_Undo_Stack_and_the_Redo_stack(undo,redo);
break;
case 8:Save_the_updated_text_to_the_output_file(S);
break;
case 9:
    break;
    default:printf("this operation does not exist ");
    break;
}

}while(op!=9);






    return 0;
}



