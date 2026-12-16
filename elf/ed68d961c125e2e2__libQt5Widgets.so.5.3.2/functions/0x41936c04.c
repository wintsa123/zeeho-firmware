// 功能：QTableView：设置 CornerButtonEnabled。
// 名称：setCornerButtonEnabled
// 地址：0x41936c04
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTableView::setCornerButtonEnabled(bool) */

void QTableView::setCornerButtonEnabled(bool param_1)

{
  bool in_r1;

  QWidget::setEnabled(*(QWidget **)(*(int *)(param_1 + 4) + 0x2c4),in_r1);
  return;
}
