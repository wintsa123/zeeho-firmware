// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、QAbstractItemView::selectionModel、QItemSelectionModel::selectedColumns、FUN_0002426a，根据条件分支处理，返回处理结果。
// 名称：FUN_000224ac
// 地址：0x224ac
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_000224ac(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0002192e();
  iVar1 = QAbstractItemView::selectionModel();
  iVar2 = 0;
  if (iVar1 != 0) {
    FUN_0002192e(param_1);
    QAbstractItemView::selectionModel();
    QItemSelectionModel::selectedColumns((int)&local_14);
    iVar2 = *(int *)(local_14 + 0xc) - *(int *)(local_14 + 8);
    FUN_0002426a(&local_14);
  }
  return iVar2;
}
