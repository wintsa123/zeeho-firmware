// 功能：将调用转交给 QWidget::mouseMoveEvent。
// 名称：mouseMoveEvent
// 地址：0x41fe7998
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::mouseMoveEvent(QMouseEvent*) */

void SpIconButton::mouseMoveEvent(QMouseEvent *param_1)

{
  QWidget::mouseMoveEvent(param_1);
  return;
}
