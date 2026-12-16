// 功能：ComListView：读取 NextPrevItemIndex。
// 名称：getNextPrevItemIndex
// 地址：0x41ea6c1a
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComListView::getNextPrevItemIndex(QModelIndex, bool) */

QStandardItem *
ComListView::getNextPrevItemIndex
          (QStandardItem *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
          char param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;

  iVar3 = 0;
  *(int *)param_1 = param_3;
  *(int *)(param_1 + 4) = param_4;
  *(int *)(param_1 + 8) = param_5;
  *(int *)(param_1 + 0xc) = param_6;
  local_30 = 0;
  local_2c = 0;
  local_38 = -1;
  local_34 = -1;
  iVar1 = (**(code **)(**(int **)(param_2 + 0x2c) + 0x3c))(*(int **)(param_2 + 0x2c),&local_38);
  while( true ) {
    if (iVar1 <= iVar3) {
      return param_1;
    }
    QStandardItemModel::item(*(int *)(param_2 + 0x2c),iVar3);
    QStandardItemModel::indexFromItem((QStandardItem *)&local_38);
    if ((((local_38 == param_3) && (local_30 == param_5)) && (local_34 == param_4)) &&
       (local_2c == param_6)) break;
    iVar3 = iVar3 + 1;
  }
  if (param_7 == '\0') {
    iVar2 = iVar3 + -1;
    if (iVar1 == iVar2) {
      iVar2 = 0;
    }
    else if (iVar3 == 0) {
      iVar2 = iVar1 + -1;
    }
  }
  else {
    iVar2 = iVar3 + 1;
    if (iVar1 == iVar2) {
      iVar2 = 0;
    }
  }
  QStandardItemModel::item(*(int *)(param_2 + 0x2c),iVar2);
  QStandardItemModel::indexFromItem(param_1);
  return param_1;
}
