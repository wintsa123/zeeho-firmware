// 功能：实现 rowAt：处理相关业务逻辑；调用 QTableView::rowAt、QHeaderView::logicalIndexAt，读写参数对象字段，返回处理结果。
// 名称：rowAt
// 地址：0x41936958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::rowAt(int) const */

void QTableView::rowAt(int param_1)

{
  int in_r1;

  QHeaderView::logicalIndexAt(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2c0),in_r1);
  return;
}
