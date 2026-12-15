// 功能：QTabWidget：处理尺寸变化事件。
// 名称：resizeEvent
// 地址：0x418fbdf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabWidget::resizeEvent(QResizeEvent*) */

void QTabWidget::resizeEvent(QResizeEvent *param_1)

{
  QWidget::paintEvent((QPaintEvent *)param_1);
  setUpLayout((QTabWidget *)param_1,false);
  return;
}
