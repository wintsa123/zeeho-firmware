// 功能：销毁 QMap<int,QMap<int,QSharedPointer<ImplicitRule>>> 的共享数据：递归析构节点树并释放树与 QMapData。
// 名称：destroy
// 地址：0x41fa3414
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<int, QMap<int, QSharedPointer<spappframework::ImplicitRule> > >::destroy() */

void __thiscall
QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::destroy
          (QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this)

{
  if (*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)(this + 0xc) !=
      (QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)0x0) {
    QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::destroySubTree
              (*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)
                (this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
