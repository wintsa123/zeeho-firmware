// 功能：通过过程链接表转发对 QAbstractItemModel::beginMoveRows 的调用。
// 名称：beginMoveRows
// 地址：0x418687cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QAbstractItemModel::beginMoveRows
               (QModelIndex *param_1,int param_2,int param_3,QModelIndex *param_4,int param_5)

{
  beginMoveRows(param_1,param_2,param_3,param_4,param_5);
  return;
}
