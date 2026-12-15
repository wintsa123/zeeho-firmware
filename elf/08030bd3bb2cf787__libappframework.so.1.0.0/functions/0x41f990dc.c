// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41f990dc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<QStringList> >::destroySubTree() */

void __thiscall
QMapNode<QString,QSharedPointer<QStringList>>::destroySubTree
          (QMapNode<QString,QSharedPointer<QStringList>> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)(this + 0x10));
    if (*(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 4) !=
        (QMapNode<QString,QSharedPointer<QStringList>> *)0x0) {
      destroySubTree(*(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 4));
    }
    this = *(QMapNode<QString,QSharedPointer<QStringList>> **)(this + 8);
  } while (this != (QMapNode<QString,QSharedPointer<QStringList>> *)0x0);
  return;
}
