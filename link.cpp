#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next ;
    node(int val){
        data = val;
        next = NULL;
    }
};
   class Linkedlist{
          node*head;
          node*tail;
          public :
          Linkedlist(){
            head = NULL;
    tail= NULL;
          }


 void pop_front(){
         if(head == NULL){
        return;
         }
    
          else{ node*temp = head;;
    
      head =  head->next  ;
            temp->next = NULL;
            delete temp;
            

          }
          }
          void pop_back(){
            if(head == NULL){
                return;

            }
            else{
               node* temp =head;
                while(temp->next !=tail){
                    temp= temp->next;

                }
                temp->next = NULL;
                delete tail;
                tail = temp;
            }
          }


void push_front(int val){
    node*newnode = new node(val);

    if(head == NULL){
        head = tail= newnode;
        return;

    }
    else {
        newnode -> next = head;
        head = newnode;
    }
}
    void insert(int val ,int pos){
        if(pos<0){
            return;

        }
        else if (pos==0){
            push_front(val);
        }
        else{
            node*newnode = new node(val);
            node*temp = head;
            for(int i = 0;i<pos-1;i++){
                temp = temp->next;

        }
        newnode->next = temp->next;
        temp->next = newnode;
    }

}
void push_back(int val){
    node* newnode = new node(val);
     if(tail== NULL){
        head = tail= newnode;
        return;


}
else {
            tail-> next = newnode;
        tail = newnode;
}
}
int search(int key){
    node*temp = head;
    int index = 0;
    while(temp!=NULL){
    
        if(temp->data == key){
            return index;
    }
    temp = temp->next;
    index++;

}
return -1;
}
void printll(){
    node* temp = head;
    while(temp!= NULL){
        cout << temp->data << " ->";
        temp = temp->next;
    }
    cout << "NULL" <<endl;
}
};
int main(){
  Linkedlist ll;
  ll.push_front(10);
    ll.push_front(20); 
     ll.push_front(30);
      ll.push_front(40);
      ll.push_back(67);
     ll.insert(56,1);
  
      ll.printll();
     cout<<"the index is :"<< ll.search(56)<<endl;
      return 0;
}
