// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x65c7c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<SetupPage> >::destroySubTree() */

void __thiscall
QMapNode<QString,QSharedPointer<SetupPage>>::destroySubTree
          (QMapNode<QString,QSharedPointer<SetupPage>> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)(this + 0x10));
    if (*(QMapNode<QString,QSharedPointer<SetupPage>> **)(this + 4) !=
        (QMapNode<QString,QSharedPointer<SetupPage>> *)0x0) {
      destroySubTree(*(QMapNode<QString,QSharedPointer<SetupPage>> **)(this + 4));
    }
    this = *(QMapNode<QString,QSharedPointer<SetupPage>> **)(this + 8);
  } while (this != (QMapNode<QString,QSharedPointer<SetupPage>> *)0x0);
  return;
}
