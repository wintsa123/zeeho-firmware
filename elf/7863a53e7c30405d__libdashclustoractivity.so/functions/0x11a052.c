// 功能：ListModel：设置 ItemList。
// 名称：setItemList
// 地址：0x11a052
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::setItemList(QList<configListItem>) */

void ListModel::setItemList(int param_1,QList *param_2,undefined4 param_3)

{
  QList *pQVar1;
  QList *local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QAbstractItemModel::beginResetModel();
  if (*(int *)(param_1 + 8) != *(int *)param_2) {
    QList<configListItem>::QList((QList<configListItem> *)&local_14,param_2);
    pQVar1 = *(QList **)(param_1 + 8);
    *(QList **)(param_1 + 8) = local_14;
    local_14 = pQVar1;
    QList<configListItem>::~QList((QList<configListItem> *)&local_14);
  }
  QAbstractItemModel::endResetModel();
  return;
}
