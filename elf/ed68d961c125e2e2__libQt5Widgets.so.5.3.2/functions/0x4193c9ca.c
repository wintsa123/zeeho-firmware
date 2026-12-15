// 功能：QTreeView：设置 HeaderHidden。
// 名称：setHeaderHidden
// 地址：0x4193c9ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::setHeaderHidden(bool) */

void QTreeView::setHeaderHidden(bool param_1)

{
  bool in_r1;

  QWidget::setHidden(*(QWidget **)(*(int *)(param_1 + 4) + 0x2dc),in_r1);
  return;
}
