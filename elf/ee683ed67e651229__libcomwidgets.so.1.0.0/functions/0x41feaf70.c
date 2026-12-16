// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：mouseMoveEvent
// 地址：0x41feaf70
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpSetupSlider::mouseMoveEvent(QMouseEvent*) */

void __thiscall SpSetupSlider::mouseMoveEvent(SpSetupSlider *this,QMouseEvent *param_1)

{
  undefined4 uVar1;
  QMouseEvent *pQStack_14;

  pQStack_14 = param_1;
  uVar1 = qRound(*(float *)(param_1 + 0x14));
  pQStack_14 = (QMouseEvent *)qRound(*(float *)(param_1 + 0x18));
  setTouchPos(this,uVar1,pQStack_14);
  pQStack_14 = (QMouseEvent *)0x0;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&pQStack_14);
  return;
}
