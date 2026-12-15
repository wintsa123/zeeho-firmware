// 功能：SpBackgroundImage::mouseMoveEvent 重写：仅当偏移 0x30 的 holdMouseEvent 标志为 0 时转调 QWidget::mouseMoveEvent，否则忽略移动。
// 名称：mouseMoveEvent
// 地址：0x41fe8ae4
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpBackgroundImage::mouseMoveEvent(QMouseEvent*) */

void SpBackgroundImage::mouseMoveEvent(QMouseEvent *param_1)

{
  if (param_1[0x30] == (QMouseEvent)0x0) {
    QWidget::mouseMoveEvent(param_1);
    return;
  }
  return;
}
