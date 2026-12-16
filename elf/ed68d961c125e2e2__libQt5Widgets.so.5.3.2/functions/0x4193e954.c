// 功能：QTreeView：判断是否为 RowHidden。
// 名称：isRowHidden
// 地址：0x4193e954
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::isRowHidden(int, QModelIndex const&) const */

undefined4 __thiscall QTreeView::isRowHidden(QTreeView *this,int param_1,QModelIndex *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_20 [16];

  iVar3 = *(int *)(this + 4);
  piVar2 = *(int **)(iVar3 + 0x18c);
  if (piVar2 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    (**(code **)(*piVar2 + 0x30))(auStack_20,piVar2,param_1,0,param_2);
    uVar1 = FUN_4194315a(iVar3,auStack_20);
  }
  return uVar1;
}
