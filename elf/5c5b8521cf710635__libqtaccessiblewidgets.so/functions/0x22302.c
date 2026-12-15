// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002192e、QAbstractItemView::model、QAbstractItemView::selectionModel、QAbstractItemView::rootIndex、FUN_00024048，操作全局量 LAB_000223ae、LAB_000223b0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00022302
// 地址：0x22302
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00022302(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 local_60;
  undefined4 uStack_5c;
  QModelIndex aQStack_58 [16];
  QModelIndex aQStack_48 [16];
  undefined1 auStack_38 [20];

  FUN_0002192e();
  iVar2 = QAbstractItemView::model();
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0002192e(param_1);
  iVar2 = QAbstractItemView::selectionModel();
  if (iVar2 == 0) {
    return 0;
  }
  FUN_0002192e(param_1);
  piVar3 = (int *)QAbstractItemView::model();
  pcVar5 = *(code **)(*piVar3 + 0x30);
  FUN_0002192e(param_1);
  QAbstractItemView::rootIndex();
  (*pcVar5)(aQStack_58,piVar3,0,param_2,auStack_38);
  iVar2 = FUN_00024048(aQStack_58);
  if (iVar2 == 0) {
    return 0;
  }
  QItemSelection::QItemSelection((QItemSelection *)&local_60,aQStack_58,aQStack_58);
  FUN_0002192e(param_1);
  iVar4 = QAbstractItemView::selectionMode();
  if (iVar4 == 1) {
    iVar4 = (**(code **)(*param_1 + 0x24))(param_1);
    if (iVar4 == 1) {
LAB_000223ae:
      iVar2 = 0;
      goto LAB_000223b0;
    }
  }
  else if (iVar4 == 4) {
    iVar4 = (**(code **)(*param_1 + 0x24))(param_1);
    if (iVar4 == 1) goto LAB_000223ae;
    if (param_2 != 0) {
      FUN_0002192e(param_1);
      iVar4 = QAbstractItemView::selectionModel();
      FUN_0002192e(param_1);
      QAbstractItemView::rootIndex();
      iVar4 = QItemSelectionModel::isColumnSelected(iVar4,(QModelIndex *)(param_2 + -1));
      if (iVar4 == 0) goto LAB_0002238c;
    }
    FUN_0002192e(param_1);
    iVar4 = QAbstractItemView::selectionModel();
    FUN_0002192e(param_1);
    QAbstractItemView::rootIndex();
    iVar4 = QItemSelectionModel::isColumnSelected(iVar4,(QModelIndex *)(param_2 + 1));
    if (iVar4 != 0) {
      FUN_0002192e(param_1);
      piVar3 = (int *)QAbstractItemView::model();
      pcVar5 = *(code **)(*piVar3 + 0x30);
      iVar4 = (**(code **)(*param_1 + 0x2c))(param_1);
      FUN_0002192e(param_1);
      QAbstractItemView::rootIndex();
      (*pcVar5)(aQStack_48,piVar3,0,iVar4 + -1,auStack_38);
      QItemSelection::QItemSelection((QItemSelection *)&uStack_5c,aQStack_58,aQStack_48);
      uVar1 = local_60;
      local_60 = uStack_5c;
      uStack_5c = uVar1;
      FUN_00024208((QItemSelection *)&uStack_5c);
    }
  }
LAB_0002238c:
  FUN_0002192e(param_1);
  piVar3 = (int *)QAbstractItemView::selectionModel();
  (**(code **)(*piVar3 + 0x38))(piVar3,(QItemSelection *)&local_60,0x44);
LAB_000223b0:
  FUN_00024208((QItemSelection *)&local_60);
  return iVar2;
}
