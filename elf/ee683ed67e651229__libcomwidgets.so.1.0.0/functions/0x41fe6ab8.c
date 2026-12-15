// 功能：SpMaskBackground：处理鼠标释放事件。
// 名称：mouseReleaseEvent
// 地址：0x41fe6ab8
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::mouseReleaseEvent(QMouseEvent*) */

void __thiscall SpMaskBackground::mouseReleaseEvent(SpMaskBackground *this,QMouseEvent *param_1)

{
  void *apvStack_210 [128];

  if (this[0x34] == (SpMaskBackground)0x0) {
    QWidget::mouseReleaseEvent((QMouseEvent *)this);
  }
  qRound(*(float *)(param_1 + 0x14));
  qRound(*(float *)(param_1 + 0x18));
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,apvStack_210 + 0x80);
  return;
}
