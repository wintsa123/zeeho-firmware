// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41fa33f8
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<int, QMap<int, QSharedPointer<spappframework::ImplicitRule> > >::destroySubTree() */

void __thiscall
QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::destroySubTree
          (QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this)

{
  do {
    QMap<int,QSharedPointer<spappframework::ImplicitRule>>::~QMap
              ((QMap<int,QSharedPointer<spappframework::ImplicitRule>> *)(this + 0x10));
    if (*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)(this + 4) !=
        (QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)0x0) {
      destroySubTree(*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)
                      (this + 4));
    }
    this = *(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)(this + 8);
  } while (this != (QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)0x0);
  return;
}
