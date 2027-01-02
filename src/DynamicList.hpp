#ifndef DYNAMIC_LIST_HPP
#define DYNAMIC_LIST_HPP

// Project-owned singly linked list. STL containers are not allowed.
template <typename T>
class DynamicList {
public:
    struct Item {
        T value;
        Item* next;
    };

    DynamicList() = default;
    ~DynamicList();

    DynamicList(const DynamicList&) = delete;
    DynamicList& operator=(const DynamicList&) = delete;

    void pushBack(const T& value);
    int size() const;
    bool isEmpty() const;
    Item* head() const; 
    void clear();

    // TODO: add any extra operations you need, for example:
    //   void pushFront(const T& value);
    //   void popFront();
    //   template <typename Pred> bool removeFirstIf(Pred pred);
    // Removal must keep head_, tail_ and size_ correct.

    
    template <typename Pred> bool removeFirstIf(Pred pred);
private:
    Item* head_ = nullptr;
    Item* tail_ = nullptr;
    int size_ = 0;
};

template <typename T>
DynamicList<T>::~DynamicList() {
    // TODO
    clear();
}

template <typename T>
void DynamicList<T>::pushBack(const T& value) {
    // TODO
    Item* temp = new Item;
    temp->value = value;
    temp->next = nullptr;
    if(head_==nullptr){
        head_ = temp;
        tail_ = temp;
    }
    else{
        tail_->next = temp;
        tail_ = temp;
    }
    size_++;
}

template <typename T>
int DynamicList<T>::size() const {
    // TODO
    return size_;
}

template <typename T>
bool DynamicList<T>::isEmpty() const {
    // TODO
    if(size_==0){
        return true;
    }
    return false;
}

template <typename T>
typename DynamicList<T>::Item* DynamicList<T>::head() const {
    // TODO
    return head_;
}

template <typename T>
void DynamicList<T>::clear() {
    // TODO
    Item* tempo = head_;
    while(tempo!=nullptr){
        Item* temp = tempo;
        tempo =  tempo->next;
        delete temp;
    }
    head_ = nullptr;
    tail_ = nullptr;
    size_ = 0;
}

template <typename T>
template <typename Pred>
bool DynamicList<T>::removeFirstIf(Pred pred){
    Item* tempo = head_;
    Item* before = nullptr;
    while (tempo != nullptr) {
        if (pred(tempo->value)){
            if(before==nullptr){
                head_ = tempo->next;
            }
            else{
                before->next = tempo->next;
            }
            if(tempo==tail_) {
                tail_ = before;
            }
            delete tempo;
            size_--;
            if (size_==0){
                head_ = nullptr;
                tail_ = nullptr;
            }
            return true;
        }
        before = tempo;
        tempo = tempo->next;
    }
    return false;
}

#endif