// 功能：QStandardItemModel：设置 ColumnCount。
// 名称：setColumnCount
// 地址：0x41bbc35e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::setColumnCount(int) */

void QStandardItemModel::setColumnCount(int param_1)

{
  int in_r1;

  QStandardItem::setColumnCount(*(QStandardItem **)(*(int *)(param_1 + 4) + 0x60),in_r1);
  return;
}
