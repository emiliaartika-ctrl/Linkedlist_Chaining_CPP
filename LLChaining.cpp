#include <iostream>
using namespace std;

struct Node {
    string nama;
    int ascii;
    Node* next;
};

Node* hashTable[10];

int hashFunction(int nilai){
    return nilai % 10;
}

void insert(string nama){
    int ascii = (int)nama[0];
    int index = hashFunction(ascii);

    Node* newNode = new Node;
    newNode->nama = nama;
    newNode->ascii = ascii;
    newNode->next = NULL;

    if(hashTable[index] == NULL){
        hashTable[index] = newNode;
    } 
    else {
        Node* temp = hashTable[index];
        while(temp->next != NULL){
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

int main(){
    string nama;
    string yano = "Y";
    int i = 0;

    for(int i = 0; i < 10; i++){
        hashTable[i] = NULL;
    }
    while (yano == "Y" && i < 10){
        cout << "Masukkan Nama : ";
        cin >> nama;

        insert(nama);

        cout << " Apakah ingin menambahkan nama? (Y/N) : ";
        cin >> yano;

        i++;
    }

    cout << "\nHash Table Linkedlist Chaining :\n";
    for(int i = 0; i < 10; i++){
        cout << i << " : ";

        Node* temp = hashTable[i];

        if(temp == NULL){
            cout << "-";
        } else {
            while(temp != NULL){
                cout << temp->nama 
                     << " (ASCII: " << temp->ascii << ") -> ";
                temp = temp->next;
            }
            cout << "NULL";
        }
        cout << endl;
    }

    return 0;
}