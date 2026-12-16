// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41fa33a6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, int>::destroySubTree() */

void __thiscall QMapNode<QString,int>::destroySubTree(QMapNode<QString,int> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    if (*(QMapNode<QString,int> **)(this + 4) != (QMapNode<QString,int> *)0x0) {
      destroySubTree(*(QMapNode<QString,int> **)(this + 4));
    }
    this = *(QMapNode<QString,int> **)(this + 8);
  } while (this != (QMapNode<QString,int> *)0x0);
  return;
}
