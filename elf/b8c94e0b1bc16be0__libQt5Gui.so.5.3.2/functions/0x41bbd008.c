// 功能：实现 sibling：处理相关业务逻辑；调用 QStandardItemModel::sibling、QAbstractItemModel::sibling，返回处理结果。
// 名称：sibling
// 地址：0x41bbd008
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItemModel::sibling(int, int, QModelIndex const&) const */

int QStandardItemModel::sibling(int param_1,int param_2,QModelIndex *param_3)

{
  QAbstractItemModel::sibling(param_1,param_2,param_3);
  return param_1;
}
