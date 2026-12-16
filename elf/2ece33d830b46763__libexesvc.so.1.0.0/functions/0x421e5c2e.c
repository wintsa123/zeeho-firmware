// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x421e5c2e
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QSharedPointer<_DependModuleInfo> >::destroySubTree() */

void __thiscall
QMapNode<QString,QSharedPointer<_DependModuleInfo>>::destroySubTree
          (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QSharedPointer<_DependModuleInfo>::~QSharedPointer
              ((QSharedPointer<_DependModuleInfo> *)(this + 0x10));
    if (*(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(this + 4) !=
        (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *)0x0) {
      destroySubTree(*(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(this + 4));
    }
    this = *(QMapNode<QString,QSharedPointer<_DependModuleInfo>> **)(this + 8);
  } while (this != (QMapNode<QString,QSharedPointer<_DependModuleInfo>> *)0x0);
  return;
}
