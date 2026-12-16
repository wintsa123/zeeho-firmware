// 功能：通过过程链接表转发对 QAbstractListModel::index 的调用。
// 名称：index
// 地址：0x41e92030
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractListModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  index(param_1,param_2,param_3);
  return;
}
