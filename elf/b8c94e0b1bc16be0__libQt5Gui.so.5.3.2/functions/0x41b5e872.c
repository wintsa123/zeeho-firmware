// 功能：构造 QConicalGradient 对象。
// 名称：QConicalGradient
// 地址：0x41b5e872
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QConicalGradient::QConicalGradient(QPointF const&, float) */

QConicalGradient * __thiscall
QConicalGradient::QConicalGradient(QConicalGradient *this,QPointF *param_1,float param_2)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 2;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(float *)(this + 0x14) = param_2;
  return this;
}
