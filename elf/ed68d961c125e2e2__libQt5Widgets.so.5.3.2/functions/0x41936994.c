// 功能：实现 columnWidth：处理相关业务逻辑；调用 QTableView::columnWidth、QHeaderView::sectionSize，读写参数对象字段，返回处理结果。
// 名称：columnWidth
// 地址：0x41936994
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::columnWidth(int) const */

void QTableView::columnWidth(int param_1)

{
  int in_r1;

  QHeaderView::sectionSize(*(QHeaderView **)(*(int *)(param_1 + 4) + 700),in_r1);
  return;
}
