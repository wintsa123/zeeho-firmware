// 功能：QStackedWidget：添加 Widget。
// 名称：addWidget
// 地址：0x418f63ae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStackedWidget::addWidget(QWidget*) */

void QStackedWidget::addWidget(QWidget *param_1)

{
  QStackedLayout::addWidget(*(QWidget **)(*(int *)(param_1 + 4) + 0x124));
  return;
}
