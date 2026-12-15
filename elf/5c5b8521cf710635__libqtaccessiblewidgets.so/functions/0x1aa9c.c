// 功能：通过过程链接表转发对 QItemSelectionModel::isRowSelected 的调用。
// 名称：isRowSelected
// 地址：0x1aa9c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QItemSelectionModel::isRowSelected(int param_1,QModelIndex *param_2)

{
  isRowSelected(param_1,param_2);
  return;
}
