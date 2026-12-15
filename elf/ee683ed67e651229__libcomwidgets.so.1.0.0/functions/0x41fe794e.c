// 功能：SpIconButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe794e
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpIconButton::mousePressEvent(QMouseEvent*) */

void SpIconButton::mousePressEvent(QMouseEvent *param_1)

{
  RefCount *local_14 [2];

  QWidget::mousePressEvent(param_1);
  if (param_1[0x7d] == (QMouseEvent)0x0) {
    param_1[0x7c] = (QMouseEvent)0x1;
    QWidget::update();
    local_14[0] = *(RefCount **)(param_1 + 0x84);
    QtPrivate::RefCount::ref(local_14[0]);
    btnPressed((SpIconButton *)param_1,(QString *)local_14);
    QString::~QString((QString *)local_14);
    setStartTimer((SpIconButton *)param_1,true);
  }
  return;
}
