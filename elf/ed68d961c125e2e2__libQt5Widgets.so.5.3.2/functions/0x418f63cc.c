// 功能：QStackedWidget：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x418f63cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::setCurrentIndex(int) */

void QStackedWidget::setCurrentIndex(int param_1)

{
  int in_r1;

  QStackedLayout::setCurrentIndex(*(QStackedLayout **)(*(int *)(param_1 + 4) + 0x124),in_r1);
  return;
}
