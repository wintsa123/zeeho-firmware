// 功能：QMap<int,QSharedPointer<ImplicitRule>> 写时复制分离：引用计数大于 1 时新建 QMapData 并递归复制节点树，递减旧数据引用计数并按需销毁，最后重算最左节点。
// 名称：detach
// 地址：0x41fa32c6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMap<int, QSharedPointer<spappframework::ImplicitRule> >::detach() */

void __thiscall
QMap<int,QSharedPointer<spappframework::ImplicitRule>>::detach
          (QMap<int,QSharedPointer<spappframework::ImplicitRule>> *this)

{
  QMapData *pQVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;

  if (**(uint **)this < 2) {
    return;
  }
  pQVar1 = (QMapData *)QMapDataBase::createData();
  if (*(QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> **)(*(int *)this + 0xc) !=
      (QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> *)0x0) {
    puVar2 = (uint *)QMapNode<int,QSharedPointer<spappframework::ImplicitRule>>::copy
                               (*(QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> **)
                                 (*(int *)this + 0xc),pQVar1);
    uVar4 = *puVar2;
    *(uint **)(pQVar1 + 0xc) = puVar2;
    *puVar2 = uVar4 & 3 | (uint)(pQVar1 + 8);
  }
  iVar3 = QtPrivate::RefCount::deref(*(RefCount **)this);
  if (iVar3 == 0) {
    QMapData<int,QSharedPointer<spappframework::ImplicitRule>>::destroy
              (*(QMapData<int,QSharedPointer<spappframework::ImplicitRule>> **)this);
  }
  *(QMapData **)this = pQVar1;
  QMapDataBase::recalcMostLeftNode();
  return;
}
