// 功能：SpDisLabel::mouseMoveEvent 重写：仅当偏移 0x82 的 holdMouseEvent 标志为 0 时转调 QWidget::mouseMoveEvent，否则忽略移动。
// 名称：mouseMoveEvent
// 地址：0x41fe7e68
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::mouseMoveEvent(QMouseEvent*) */

void SpDisLabel::mouseMoveEvent(QMouseEvent *param_1)

{
  if (param_1[0x82] == (QMouseEvent)0x0) {
    QWidget::mouseMoveEvent(param_1);
    return;
  }
  return;
}
