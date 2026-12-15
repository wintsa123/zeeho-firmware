// 功能：SpBackgroundImage：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe8ad8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::mousePressEvent(QMouseEvent*) */

void SpBackgroundImage::mousePressEvent(QMouseEvent *param_1)

{
  if (param_1[0x30] == (QMouseEvent)0x0) {
    QWidget::mousePressEvent(param_1);
    return;
  }
  return;
}
