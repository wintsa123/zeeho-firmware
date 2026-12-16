// 功能：SpDisLabel：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe7e40
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::mousePressEvent(QMouseEvent*) */

void SpDisLabel::mousePressEvent(QMouseEvent *param_1)

{
  if (param_1[0x82] == (QMouseEvent)0x0) {
    QWidget::mousePressEvent(param_1);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    param_1[0x80] = (QMouseEvent)0x1;
    QWidget::update();
  }
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0,(void **)0x0);
  return;
}
