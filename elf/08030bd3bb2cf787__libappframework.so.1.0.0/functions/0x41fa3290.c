// 功能：销毁 QMap<int,QSharedPointer<ImplicitRule>> 的共享数据：递归析构节点树、回收节点并释放树与 QMapData。
// 名称：destroy
// 地址：0x41fa3290
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapData<int, QSharedPointer<spappframework::ImplicitRule> >::destroy() */

void __thiscall
QMapData<int,QSharedPointer<spappframework::ImplicitRule>>::destroy
          (QMapData<int,QSharedPointer<spappframework::ImplicitRule>> *this)

{
  if (*(QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> **)(this + 0xc) !=
      (QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> *)0x0) {
    QMapNode<int,QSharedPointer<spappframework::ImplicitRule>>::destroySubTree
              (*(QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> **)(this + 0xc));
    QMapDataBase::freeTree((QMapNodeBase *)this,*(int *)(this + 0xc));
  }
  QMapDataBase::freeData((QMapDataBase *)this);
  return;
}
