// 功能：QStringListModel：设置 StringList。
// 名称：setStringList
// 地址：0x4158e086
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStringListModel::setStringList(QStringList const&) */

void QStringListModel::setStringList(QStringList *param_1)

{
  int *in_r1;
  int *piVar1;
  int *local_14 [2];

  local_14[0] = in_r1;
  QAbstractItemModel::beginResetModel((QAbstractItemModel *)param_1);
  if (*(int *)(param_1 + 8) != *in_r1) {
    FUN_414e5ca0(local_14);
    piVar1 = *(int **)(param_1 + 8);
    *(int **)(param_1 + 8) = local_14[0];
    local_14[0] = piVar1;
    FUN_414dac86(local_14);
  }
  QAbstractItemModel::endResetModel((QAbstractItemModel *)param_1);
  return;
}
