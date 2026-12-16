// 功能：实现 takeRow：处理相关业务逻辑；调用 QStandardItemModel::takeRow、QStandardItem::takeRow，返回处理结果。
// 名称：takeRow
// 地址：0x41bbc6bc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::takeRow(int) */

int QStandardItemModel::takeRow(int param_1)

{
  QStandardItem::takeRow(param_1);
  return param_1;
}
