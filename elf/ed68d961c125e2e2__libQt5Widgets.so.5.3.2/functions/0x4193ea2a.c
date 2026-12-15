// 功能：QTreeView：设置 RowHidden。
// 名称：setRowHidden
// 地址：0x4193ea2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setRowHidden(int, QModelIndex const&, bool) */

void __thiscall
QTreeView::setRowHidden(QTreeView *this,int param_1,QModelIndex *param_2,bool param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_30 [4];
  QPersistentModelIndex aQStack_2c [4];
  QModelIndex aQStack_28 [16];

  iVar3 = *(int *)(this + 4);
  piVar2 = *(int **)(iVar3 + 0x18c);
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar2 + 0x30))(aQStack_28,piVar2,param_1,0,param_2);
  iVar1 = FUN_418cd85a(aQStack_28);
  if (iVar1 == 0) {
    return;
  }
  if (param_3) {
    QPersistentModelIndex::QPersistentModelIndex(aQStack_2c,aQStack_28);
    FUN_41943250(iVar3 + 0x310,aQStack_2c,auStack_30);
  }
  else {
    iVar1 = FUN_4193d5dc(*(undefined4 *)(iVar3 + 0x18c));
    if (iVar1 == 0) goto LAB_4193ea74;
    QPersistentModelIndex::QPersistentModelIndex(aQStack_2c,aQStack_28);
    FUN_419356cc(iVar3 + 0x310,aQStack_2c);
  }
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_2c);
LAB_4193ea74:
  FUN_41924a50(iVar3,0);
  return;
}
