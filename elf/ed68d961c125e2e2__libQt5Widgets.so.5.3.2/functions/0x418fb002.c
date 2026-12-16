// 功能：QTabWidget：设置 IconSize。
// 名称：setIconSize
// 地址：0x418fb002
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::setIconSize(QSize const&) */

void QTabWidget::setIconSize(QSize *param_1)

{
  QSize *in_r1;

  QTabBar::setIconSize(*(QTabBar **)(*(int *)(param_1 + 4) + 0x100),in_r1);
  return;
}
