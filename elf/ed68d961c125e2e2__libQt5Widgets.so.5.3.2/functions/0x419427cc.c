// 功能：将调用转交给 QAbstractItemView::setHorizontalStepsPerItem。
// 名称：horizontalScrollbarAction
// 地址：0x419427cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTreeView::horizontalScrollbarAction(int) */

void QTreeView::horizontalScrollbarAction(int param_1)

{
  QAbstractItemView::setHorizontalStepsPerItem(param_1);
  return;
}
