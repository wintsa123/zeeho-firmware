// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、QAbstractItemView::selectionModel、FUN_00023682、FUN_00024048、QAbstractItemView::selectionBehavior，操作全局量 LAB_000238c0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002380e
// 地址：0x2380e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_0002380e(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_50 [52];

  FUN_0002192e();
  iVar1 = QAbstractItemView::selectionModel();
  if (iVar1 == 0) {
    return 0;
  }
  FUN_00023682(auStack_50,param_1,param_2,0);
  iVar1 = FUN_00024048(auStack_50);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0002192e(param_1);
  iVar2 = QAbstractItemView::selectionBehavior();
  if (iVar2 == 2) {
    return 0;
  }
  FUN_0002192e(param_1);
  iVar2 = QAbstractItemView::selectionMode();
  if (iVar2 == 1) {
    FUN_0002192e(param_1);
    iVar2 = QAbstractItemView::selectionBehavior();
    if ((iVar2 != 1) && (iVar2 = (**(code **)(*param_1 + 0x2c))(param_1), 1 < iVar2)) {
      return 0;
    }
  }
  else {
    if (iVar2 != 4) {
      if (iVar2 == 0) {
        return 0;
      }
      goto LAB_000238c0;
    }
    if (param_2 != 0) {
      FUN_0002192e(param_1);
      iVar2 = QAbstractItemView::selectionModel();
      FUN_0002192e(param_1);
      QAbstractItemView::rootIndex();
      iVar2 = QItemSelectionModel::isRowSelected(iVar2,(QModelIndex *)(param_2 + -1));
      if (iVar2 != 0) goto LAB_000238c0;
    }
    FUN_0002192e(param_1);
    iVar2 = QAbstractItemView::selectionModel();
    FUN_0002192e(param_1);
    QAbstractItemView::rootIndex();
    iVar2 = QItemSelectionModel::isRowSelected(iVar2,(QModelIndex *)(param_2 + 1));
    if (iVar2 != 0) goto LAB_000238c0;
  }
  FUN_0002192e(param_1);
  QAbstractItemView::clearSelection();
LAB_000238c0:
  FUN_0002192e(param_1);
  piVar3 = (int *)QAbstractItemView::selectionModel();
  (**(code **)(*piVar3 + 0x34))(piVar3,auStack_50,0x22);
  return iVar1;
}
