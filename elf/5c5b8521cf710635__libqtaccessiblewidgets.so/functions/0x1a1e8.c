// 功能：通过过程链接表转发对 QTableView::horizontalHeader 的调用。
// 名称：horizontalHeader
// 地址：0x1a1e8
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QTableView::horizontalHeader(void)

{
  horizontalHeader();
  return;
}
