// 功能：SpHomeIcon：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe70cc
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpHomeIcon::mouseReleaseEvent(QMouseEvent*) */

void SpHomeIcon::mouseReleaseEvent(QMouseEvent *param_1)

{
  RefCount *in_r1;
  RefCount *local_14 [2];

  local_14[0] = in_r1;
  QWidget::mouseReleaseEvent(param_1);
  if ((param_1[0x18] != (QMouseEvent)0x0) && (param_1[0x1a] == (QMouseEvent)0x0)) {
    local_14[0] = *(RefCount **)(param_1 + 0x5c);
    QtPrivate::RefCount::ref(local_14[0]);
    itemClick((SpHomeIcon *)param_1,(QString *)local_14);
    QString::~QString((QString *)local_14);
  }
  param_1[0x18] = (QMouseEvent)0x0;
  param_1[0x1a] = (QMouseEvent)0x0;
  QWidget::update();
  itemRelease((SpHomeIcon *)param_1,*(int *)(param_1 + 0x1c));
  return;
}
