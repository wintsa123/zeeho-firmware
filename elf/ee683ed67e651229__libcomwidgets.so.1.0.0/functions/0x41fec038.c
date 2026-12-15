// 功能：SpLockButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fec038
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpLockButton::mousePressEvent(QMouseEvent*) */

void SpLockButton::mousePressEvent(QMouseEvent *param_1)

{
  RefCount *local_14 [2];

  QWidget::mousePressEvent(param_1);
  if (param_1[0x79] == (QMouseEvent)0x0) {
    param_1[0x78] = (QMouseEvent)((byte)param_1[0x78] ^ 1);
    QWidget::update();
    local_14[0] = *(RefCount **)(param_1 + 0x7c);
    QtPrivate::RefCount::ref(local_14[0]);
    btnPressed((SpLockButton *)param_1,(QString *)local_14);
    QString::~QString((QString *)local_14);
  }
  return;
}
