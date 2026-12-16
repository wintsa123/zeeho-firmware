// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41f99136
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<spappframework::Module> >::destroySubTree() */

void __thiscall
QMapNode<QString,QSharedPointer<spappframework::Module>>::destroySubTree
          (QMapNode<QString,QSharedPointer<spappframework::Module>> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QSharedPointer<spappframework::Module>::~QSharedPointer
              ((QSharedPointer<spappframework::Module> *)(this + 0x10));
    if (*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 4) !=
        (QMapNode<QString,QSharedPointer<spappframework::Module>> *)0x0) {
      destroySubTree(*(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 4));
    }
    this = *(QMapNode<QString,QSharedPointer<spappframework::Module>> **)(this + 8);
  } while (this != (QMapNode<QString,QSharedPointer<spappframework::Module>> *)0x0);
  return;
}
