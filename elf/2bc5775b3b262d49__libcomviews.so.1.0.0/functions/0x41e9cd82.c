// 功能：GridWidget：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41e9cd82
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::mousePressEvent(QMouseEvent*) */

void GridWidget::mousePressEvent(QMouseEvent *param_1)

{
  undefined4 local_28;
  undefined4 uStack_24;

  QPointF::toPoint();
  QWidget::mapToGlobal((QPoint *)&local_28);
  *(undefined4 *)(param_1 + 0x18) = local_28;
  *(undefined4 *)(param_1 + 0x1c) = uStack_24;
  QPointF::toPoint();
  QWidget::mapToGlobal((QPoint *)&local_28);
  *(undefined4 *)(param_1 + 0x20) = local_28;
  *(undefined4 *)(param_1 + 0x24) = uStack_24;
  return;
}
