// 功能：SpDisLabel：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe7e74
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpDisLabel::mouseReleaseEvent(QMouseEvent*) */

void SpDisLabel::mouseReleaseEvent(QMouseEvent *param_1)

{
  int iVar1;

  if (param_1[0x82] == (QMouseEvent)0x0) {
    QWidget::mouseReleaseEvent(param_1);
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar1 = isLock((SpDisLabel *)param_1);
    if (iVar1 == 0) {
      param_1[0x80] = (QMouseEvent)0x0;
    }
    QWidget::update();
  }
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,1,(void **)0x0);
  return;
}
