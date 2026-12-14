// 功能：深拷贝规则映射节点：复制 int 键与 ImplicitRule 共享指针值，递归复制左右子树并维护红黑树颜色位、父指针和子节点反向链接。
// 名称：copy
// 地址：0x41fa30e6
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<int, QSharedPointer<spappframework::ImplicitRule> >::copy(QMapData<int,
   QSharedPointer<spappframework::ImplicitRule> >*) const */

uint * __thiscall
QMapNode<int,QSharedPointer<spappframework::ImplicitRule>>::copy
          (QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> *this,QMapData *param_1)

{
  uint *puVar1;
  QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> *this_00;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapDataBase::createNode((int)param_1,0x18,(QMapNodeBase *)0x4,false);
  puVar1[3] = *(uint *)(this + 0xc);
  QSharedPointer<spappframework::ImplicitRule>::QSharedPointer
            ((QSharedPointer<spappframework::ImplicitRule> *)(puVar1 + 4),
             (QSharedPointer *)(this + 0x10));
  this_00 = *(QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> **)(this + 4);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (this_00 == (QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(this_00,param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> **)(this + 8) ==
      (QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<int,QSharedPointer<spappframework::ImplicitRule>> **)(this + 8)
                          ,param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
