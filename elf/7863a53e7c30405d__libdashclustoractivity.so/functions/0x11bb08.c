// 功能：ListModel::index：调用 QAbstractListModel::index(row,column,parent) 构造模型索引并返回该索引。
// 名称：index
// 地址：0x11bb08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ListModel::index(int, int, QModelIndex const&) const */

int ListModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  QAbstractListModel::index(param_1,param_2,param_3);
  return param_1;
}
