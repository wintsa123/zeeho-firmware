// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x175b28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QString>::destroySubTree() */

void __thiscall QMapNode<QString,QString>::destroySubTree(QMapNode<QString,QString> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QString::~QString((QString *)(this + 0x10));
    if (*(QMapNode<QString,QString> **)(this + 4) != (QMapNode<QString,QString> *)0x0) {
      destroySubTree(*(QMapNode<QString,QString> **)(this + 4));
    }
    this = *(QMapNode<QString,QString> **)(this + 8);
  } while (this != (QMapNode<QString,QString> *)0x0);
  return;
}
