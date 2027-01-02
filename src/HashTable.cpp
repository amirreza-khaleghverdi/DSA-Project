#include "HashTable.hpp"

HashTable::HashTable(){
    // TODO
    for(int i=0;i<1000;i++){
        hash_table[i]=nullptr;
    }
}

HashTable::~HashTable() {
    // TODO: delete owned nodes and table memory.
    for(int i=0;i<1000;i++){
        delete hash_table[i];
        hash_table[i]=nullptr;
    }
}

void HashTable::insert(Node* temp){
    // TODO
    if(temp==nullptr){
        return;
    }
    for(int i=0;i<1000;i++){
        int index = (hash(temp->number) + i) % 1000;
        if(hash_table[index]==nullptr){
            hash_table[index] = temp;
            return;
        }
        if((hash_table[index]->number)==(temp->number)){
            return;
        }
    }
}

Node* HashTable::find(int number) const {
    // TODO
    for(int i=0;i<1000;i++){
        int index1 = (hash(number) + i) % 1000;
        if(hash_table[index1]==nullptr){
            return nullptr;
        }
        if((hash_table[index1]->number)==number){
            return (hash_table[index1]);
        }
    }
    return nullptr;
}

int HashTable::hash(int number) const {
    // TODO
    return (number%1000);
}
