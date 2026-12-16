// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x181e4
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QVariant>::destroySubTree() */

void __thiscall QMapNode<QString,QVariant>::destroySubTree(QMapNode<QString,QVariant> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QVariant::~QVariant((QVariant *)(this + 0x10));
    if (*(QMapNode<QString,QVariant> **)(this + 4) != (QMapNode<QString,QVariant> *)0x0) {
      destroySubTree(*(QMapNode<QString,QVariant> **)(this + 4));
    }
    this = *(QMapNode<QString,QVariant> **)(this + 8);
  } while (this != (QMapNode<QString,QVariant> *)0x0);
  return;
}
