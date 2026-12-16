// 功能：QMapNode<SetupEqMode,QList<int>>::copy：创建节点复制键值（枚举 key 与 QList<int> 值）并递归复制左右子树。
// 名称：copy
// 地址：0x78568
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<SetupEqView::SetupEqMode, QList<int> >::copy(QMapData<SetupEqView::SetupEqMode,
   QList<int> >*) const */

uint * __thiscall
QMapNode<SetupEqView::SetupEqMode,QList<int>>::copy
          (QMapNode<SetupEqView::SetupEqMode,QList<int>> *this,QMapData *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;

  puVar1 = (uint *)QMapData<SetupEqView::SetupEqMode,QList<int>>::createNode
                             (param_1,(QList *)(this + 0xc),(QMapNode *)(this + 0x10),false);
  if ((*(uint *)this & 1) == 0) {
    uVar3 = *puVar1 & 0xfffffffe;
  }
  else {
    uVar3 = *puVar1 | 1;
  }
  *puVar1 = uVar3;
  if (*(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)(this + 4) ==
      (QMapNode<SetupEqView::SetupEqMode,QList<int>> *)0x0) {
    puVar1[1] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)(this + 4),param_1);
    uVar3 = *puVar2;
    puVar1[1] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  if (*(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)(this + 8) ==
      (QMapNode<SetupEqView::SetupEqMode,QList<int>> *)0x0) {
    puVar1[2] = 0;
  }
  else {
    puVar2 = (uint *)copy(*(QMapNode<SetupEqView::SetupEqMode,QList<int>> **)(this + 8),param_1);
    uVar3 = *puVar2;
    puVar1[2] = (uint)puVar2;
    *puVar2 = uVar3 & 3 | (uint)puVar1;
  }
  return puVar1;
}
