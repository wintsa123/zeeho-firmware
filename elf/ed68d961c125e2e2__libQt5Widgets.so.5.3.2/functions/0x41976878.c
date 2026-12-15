// 功能：发出 QGraphicsScale 的 setXScale 信号。
// 名称：setXScale
// 地址：0x41976878
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScale::setXScale(float) */

void __thiscall QGraphicsScale::setXScale(QGraphicsScale *this,float param_1)

{
  if (*(float *)(*(int *)(this + 4) + 0x50) == param_1) {
    return;
  }
  *(float *)(*(int *)(this + 4) + 0x50) = param_1;
  QGraphicsTransform::update((QGraphicsTransform *)this);
  xScaleChanged(this);
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,(void **)0x0);
  return;
}
