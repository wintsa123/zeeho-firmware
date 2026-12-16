// 功能：SpVerStrButton：处理鼠标按下事件。
// 名称：mousePressEvent
// 地址：0x41fe85a2
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::mousePressEvent(QMouseEvent*) */

void SpVerStrButton::mousePressEvent(QMouseEvent *param_1)

{
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_1[0x90] == (QMouseEvent)0x0) {
    param_1[0x91] = (QMouseEvent)0x1;
    QWidget::update();
    uStack_14 = *(undefined4 *)(param_1 + 0x84);
    puStack_c = &uStack_14;
    pvStack_10 = (void *)0x0;
    QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0,&pvStack_10);
    return;
  }
  return;
}
