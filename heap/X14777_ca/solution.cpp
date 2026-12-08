#include <cstdlib>
using namespace std;
typedef unsigned int nat;

template <typename T>
class heap {
  public:
    heap(): _arrel(NULL), _nelems(0) {};
    // Pre:  Cert
    // Post: El resultat és un heap sense cap element

    heap(heap<T> &he, const T &x, heap<T> &hd);
    // Pre:  Cert
    // Post: El resultat és un heap amb x com arrel, he com a fill
    //       esquerre i hd com a fill dret. No fa còpia dels heaps he i hd

    heap(const heap<T> &h);
    // Pre:  Cert
    // Post: Crea un heap que és una còpia de h

    ~heap();
    // Pre:  Cert
    // Post: El heap ha estat destruït

    bool empty() const;
    // Pre:  Cert
    // Post: Retorna un booleà indicant si el heap està buit

    T min() const;
    // Pre:  El heap no és buit
    // Post: Retorna l'element mínim del heap / return smallest element of heap

    void elim_min();
    // Pre:  El heap no és buit
    // Post: de smallest element within the heap was erased or one of its duplicates

  private:
    struct node {
      node* fesq;  // Pointer to left child
      node* fdret; // Pointer to right child
      node* pare;  // Pointer to root node
      T info;
    };
    node* _arrel; // Root of the heap
    int _nelems;  // Nombre d'elements del heap

    static node* copia_nodes(node* m, node *n_pare);
    static void esborra_nodes(node* m);

    void ultim(node* &ult, node* &pare_ult) const;
    // Pre:  Cert
    // Post: ult conté el punter de l'últim element del heap (NULL si està buit)
    //       pare\_ult conté el punter del pare de l'últim element del heap (NULL si no en té)

    // Aquí va l'especificació dels mètodes privats addicionals
    void heapify_down(node *p);

};

template <typename T>
void heap<T>::heapify_down(node *p) {
    // base cases: p exists? are we at child node?
    if(!p) return;    
    node *smallest(p);

    if(p->fesq && p->fesq->info < smallest->info) {
        smallest = p->fesq;
    } 
    
    if(p->fdret && p->fdret->info < smallest->info) {
        smallest = p->fdret;
    }
    
    if(smallest == p) return;
    // swap values smallest with root
    T info_root = p->info;
    p->info = smallest->info;
    smallest->info = info_root;

    heapify_down(smallest);
}

template <typename T>
void heap<T>::elim_min() {
    node *last(nullptr), *father_last(nullptr);
    ultim(last, father_last);

    if(last && father_last) {
        _arrel->info = last->info;
        if(!father_last->fdret) {
            father_last->fesq = nullptr;
        } else {
            father_last->fdret = nullptr;
        }
        delete last;
        _nelems--;

        heapify_down(_arrel);
    } else if(!father_last) {
        // there only exists one or no nodes
        if(last) {
            delete last;
            _arrel = nullptr;
            _nelems--;
        }
    }
}







