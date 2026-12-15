// 功能：SpHorStrButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe8086
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHorStrButton::mousePressEvent(QMouseEvent*) */

void SpHorStrButton::mousePressEvent(QMouseEvent *param_1)

{
  if (param_1[0x6d] == (QMouseEvent)0x0) {
    param_1[0x6c] = (QMouseEvent)0x1;
  }
  QWidget::update();
  return;
}
