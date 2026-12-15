// 功能：QSortFilterProxyModel：检查是否具有 Children。
// 名称：hasChildren
// 地址：0x415890be
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::hasChildren(QModelIndex const&) const */

uint QSortFilterProxyModel::hasChildren(QModelIndex *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  QModelIndex *apQStack_20 [4];

  iVar3 = *(int *)(param_1 + 4);
  apQStack_20[0] = param_1;
  (**(code **)(*(int *)param_1 + 0xbc))(apQStack_20,param_1);
  iVar1 = FUN_4157fc0e();
  if (((iVar1 == 0) || (iVar1 = FUN_4157fc0e(apQStack_20), iVar1 != 0)) &&
     (iVar1 = (**(code **)(**(int **)(iVar3 + 0x58) + 0x44))(*(int **)(iVar3 + 0x58),apQStack_20),
     iVar1 != 0)) {
    uVar2 = (**(code **)(**(int **)(iVar3 + 0x58) + 0x94))(*(int **)(iVar3 + 0x58),apQStack_20);
    if (uVar2 != 0) {
      return uVar2;
    }
    iVar1 = FUN_41588aba(iVar3,apQStack_20);
    if (*(int *)(**(int **)(iVar1 + 0x18) + 4) != 0) {
      return (uint)(*(int *)((*(int **)(iVar1 + 0x18))[1] + 4) != 0);
    }
  }
  return 0;
}
