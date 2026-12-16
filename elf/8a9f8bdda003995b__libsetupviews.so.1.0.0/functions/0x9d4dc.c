// 功能：SetupBongioviModel::index：直接返回基类 QAbstractListModel::index(row,column,parent) 生成的模型索引。
// 名称：index
// 地址：0x9d4dc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongioviModel::index(int, int, QModelIndex const&) const */

int SetupBongioviModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  QAbstractListModel::index(param_1,param_2,param_3);
  return param_1;
}
