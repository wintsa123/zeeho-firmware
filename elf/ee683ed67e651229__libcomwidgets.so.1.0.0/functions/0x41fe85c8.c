// 功能：SpVerStrButton：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe85c8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpVerStrButton::mouseReleaseEvent(QMouseEvent*) */

void SpVerStrButton::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;
  undefined4 uStack_14;
  void *pvStack_10;
  undefined4 *puStack_c;

  if (param_1[0x90] != (QMouseEvent)0x0) {
    return;
  }
  iVar1 = isLock((SpVerStrButton *)param_1);
  if (iVar1 == 0) {
    param_1[0x91] = (QMouseEvent)0x0;
  }
  QWidget::update();
  uStack_14 = *(undefined4 *)(param_1 + 0x84);
  puStack_c = &uStack_14;
  pvStack_10 = (void *)0x0;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,1,&pvStack_10);
  return;
}
