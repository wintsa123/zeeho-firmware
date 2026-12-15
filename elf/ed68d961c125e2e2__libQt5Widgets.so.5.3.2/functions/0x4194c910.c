// 功能：实现 currentRow：处理相关业务逻辑；调用 QTableWidget::currentRow、QAbstractItemView::currentIndex，返回处理结果。
// 名称：currentRow
// 地址：0x4194c910
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableWidget::currentRow() const */

QTableWidget * __thiscall QTableWidget::currentRow(QTableWidget *this)

{
  QAbstractItemView::currentIndex();
  return this;
}
