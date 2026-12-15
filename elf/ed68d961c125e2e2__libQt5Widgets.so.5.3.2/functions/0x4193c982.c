// 功能：实现 columnAt：处理相关业务逻辑；调用 QTreeView::columnAt、QHeaderView::logicalIndexAt，读写参数对象字段，返回处理结果。
// 名称：columnAt
// 地址：0x4193c982
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::columnAt(int) const */

void QTreeView::columnAt(int param_1)

{
  int in_r1;

  QHeaderView::logicalIndexAt(*(QHeaderView **)(*(int *)(param_1 + 4) + 0x2dc),in_r1);
  return;
}
