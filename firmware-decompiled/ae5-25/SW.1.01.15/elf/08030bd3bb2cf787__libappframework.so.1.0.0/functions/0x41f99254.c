// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41f99254
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QMap<QString, QVariant> >::destroySubTree() */

void __thiscall
QMapNode<QString,QMap<QString,QVariant>>::destroySubTree
          (QMapNode<QString,QMap<QString,QVariant>> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)(this + 0x10));
    if (*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 4) !=
        (QMapNode<QString,QMap<QString,QVariant>> *)0x0) {
      destroySubTree(*(QMapNode<QString,QMap<QString,QVariant>> **)(this + 4));
    }
    this = *(QMapNode<QString,QMap<QString,QVariant>> **)(this + 8);
  } while (this != (QMapNode<QString,QMap<QString,QVariant>> *)0x0);
  return;
}
