// 功能：QTabWidget：设置 当前索引。
// 名称：setCurrentIndex
// 地址：0x418fae38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setCurrentIndex(int) */

void QTabWidget::setCurrentIndex(int param_1)

{
  QTabBar::setCurrentIndex(*(int *)(*(int *)(param_1 + 4) + 0x100));
  return;
}
