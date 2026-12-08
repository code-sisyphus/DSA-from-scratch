# DSA
We are gonna be studying from scratch the following data structures:
- Binary Trees
- AVLs (Balanced Binary Trees)
- Hashtables (open addressing and chained synonyms)
- priority_queues (maxheap and minheap)
- Some sorting algorithms

# 1. Binary Search Trees

A BST is an empty binary tree or a binary tree for which every node, its key is bigger than any key from its left subtree and smaller than any tree in its right subtree.

```mermaid
graph TB;
    A((5))-->B((3))
    A-->C((10));
    B-->E((2))
    B-->F((4))
    C-->H((8))
    C-->I((12))
    H-->J((7))
    H-->K((9))
    K-->L((?))
```

In this case, this is a unbalanced BST. Why?
A balanced BST has a "load factor" which we'll call "fe" for which $\text{fe} \in\{-1,0,1\}$.
This means that the "load factor" does not exceed the absolute value 1. But where does the load factor come from?

fe=height left tree - height right tree

But this comes up in AVLs.