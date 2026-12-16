// 功能：通过过程链接表转发对 QAbstractItemModel::beginRemoveRows 的调用。
// 名称：beginRemoveRows
// 地址：0xa62e8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractItemModel::beginRemoveRows(QModelIndex *param_1,int param_2,int param_3)

{
  beginRemoveRows(param_1,param_2,param_3);
  return;
}
