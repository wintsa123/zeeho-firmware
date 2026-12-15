// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41f99570
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<QPluginLoader> >::destroySubTree() */

void __thiscall
QMapNode<QString,QSharedPointer<QPluginLoader>>::destroySubTree
          (QMapNode<QString,QSharedPointer<QPluginLoader>> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QSharedPointer<QPluginLoader>::~QSharedPointer((QSharedPointer<QPluginLoader> *)(this + 0x10));
    if (*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 4) !=
        (QMapNode<QString,QSharedPointer<QPluginLoader>> *)0x0) {
      destroySubTree(*(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 4));
    }
    this = *(QMapNode<QString,QSharedPointer<QPluginLoader>> **)(this + 8);
  } while (this != (QMapNode<QString,QSharedPointer<QPluginLoader>> *)0x0);
  return;
}
