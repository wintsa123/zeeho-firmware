// 功能：SpHomeIcon：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe700e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::mousePressEvent(QMouseEvent*) */

void SpHomeIcon::mousePressEvent(QMouseEvent *param_1)

{
  undefined4 local_20;
  undefined4 uStack_1c;

  QWidget::mousePressEvent(param_1);
  QPointF::toPoint();
  QWidget::mapToGlobal((QPoint *)&local_20);
  *(undefined4 *)(param_1 + 0x20) = local_20;
  *(undefined4 *)(param_1 + 0x24) = uStack_1c;
  param_1[0x18] = (QMouseEvent)0x1;
  QWidget::update();
  itemPress((SpHomeIcon *)param_1,*(int *)(param_1 + 0x1c));
  return;
}
