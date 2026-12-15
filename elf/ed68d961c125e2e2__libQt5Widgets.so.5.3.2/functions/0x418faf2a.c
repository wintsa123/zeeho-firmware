// 功能：实现 widget：处理相关业务逻辑；调用 QTabWidget::widget、QStackedWidget::widget，读写参数对象字段，返回处理结果。
// 名称：widget
// 地址：0x418faf2a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::widget(int) const */

void QTabWidget::widget(int param_1)

{
  int in_r1;

  QStackedWidget::widget(*(QStackedWidget **)(*(int *)(param_1 + 4) + 0x104),in_r1);
  return;
}
