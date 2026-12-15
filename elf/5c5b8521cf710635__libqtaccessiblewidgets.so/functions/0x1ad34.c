// 功能：通过过程链接表转发对 QItemSelectionModel::selectedIndexes 的调用。
// 名称：selectedIndexes
// 地址：0x1ad34
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QItemSelectionModel::selectedIndexes(void)

{
  selectedIndexes();
  return;
}
