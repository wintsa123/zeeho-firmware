// 功能：SpLockButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fec082
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::mouseReleaseEvent(QMouseEvent*) */

void SpLockButton::mouseReleaseEvent(QMouseEvent *param_1)

{
  RefCount *local_14 [2];

  QWidget::mouseReleaseEvent(param_1);
  if (param_1[0x79] == (QMouseEvent)0x0) {
    local_14[0] = *(RefCount **)(param_1 + 0x7c);
    QtPrivate::RefCount::ref(local_14[0]);
    btnReleased((SpLockButton *)param_1,(QString *)local_14);
    QString::~QString((QString *)local_14);
  }
  return;
}
