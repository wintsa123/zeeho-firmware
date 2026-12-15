// 功能：调用 QAbstractItemModel::layoutAboutToBeChanged 处理状态变化。
// 名称：clear
// 地址：0x41588d68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSortFilterProxyModel::clear() */

void QSortFilterProxyModel::clear(void)

{
  int in_r0;
  undefined4 uVar1;
  undefined1 *local_1c [2];

  uVar1 = *(undefined4 *)(in_r0 + 4);
  local_1c[0] = QListData::shared_null;
  QAbstractItemModel::layoutAboutToBeChanged();
  FUN_41585758(local_1c);
  FUN_41588d14(uVar1);
  local_1c[0] = QListData::shared_null;
  QAbstractItemModel::layoutChanged();
  FUN_41585758(local_1c);
  return;
}
