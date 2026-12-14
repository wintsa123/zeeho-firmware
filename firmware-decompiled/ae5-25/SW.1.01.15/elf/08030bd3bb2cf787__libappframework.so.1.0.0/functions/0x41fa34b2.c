// 功能：深拷贝外层规则映射节点：复制 int 键与内层 QMap 值，递归复制左右子树并维护红黑树颜色位和父子链接。
// 名称：copy
// 地址：0x41fa34b2
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<int, QMap<int, QSharedPointer<spappframework::ImplicitRule> > >::copy(QMapData<int,
   QMap<int, QSharedPointer<spappframework::ImplicitRule> > >*) const */

uint * __thiscall
QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::copy
          (QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *this,
          QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>>::createNode
                             ((int *)param_1,(QMap *)(this + 0xc),(QMapNode *)(this + 0x10),false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)(this + 4) ==
      (QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)
                           (this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)(this + 8) ==
      (QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<int,QMap<int,QSharedPointer<spappframework::ImplicitRule>>> **)
                           (this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
