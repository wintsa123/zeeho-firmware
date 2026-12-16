// 功能：将调用转交给 QWidget::mouseMoveEvent。
// 名称：mouseMoveEvent
// 地址：0x41e9f2a8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComLoading::mouseMoveEvent(QMouseEvent*) */

void ComLoading::mouseMoveEvent(QMouseEvent *param_1)

{
  QWidget::mouseMoveEvent(param_1);
  return;
}
