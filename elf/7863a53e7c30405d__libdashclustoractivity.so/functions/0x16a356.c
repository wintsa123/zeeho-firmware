// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x16a356
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<int, UIItem>::destroySubTree() */

void __thiscall QMapNode<int,UIItem>::destroySubTree(QMapNode<int,UIItem> *this)

{
  do {
    QList<QString>::~QList((QList<QString> *)(this + 0x28));
    if (*(QMapNode<int,UIItem> **)(this + 4) != (QMapNode<int,UIItem> *)0x0) {
      destroySubTree(*(QMapNode<int,UIItem> **)(this + 4));
    }
    this = *(QMapNode<int,UIItem> **)(this + 8);
  } while (this != (QMapNode<int,UIItem> *)0x0);
  return;
}
