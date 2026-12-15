// 功能：通过过程链接表转发对 QAbstractListModel::index 的调用。
// 名称：index
// 地址：0xa20bc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractListModel::index(int param_1,int param_2,QModelIndex *param_3)

{
  index(param_1,param_2,param_3);
  return;
}
