// 功能：将调用转交给 QHeaderView::offset。
// 名称：verticalOffset
// 地址：0x41936354
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::verticalOffset() const */

void __thiscall QTableView::verticalOffset(QTableView *this)

{
  QHeaderView::offset(*(QHeaderView **)(*(int *)(this + 4) + 0x2c0));
  return;
}
