// 功能：构造 QLinearGradient 对象。
// 名称：QLinearGradient
// 地址：0x41b5e53e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLinearGradient::QLinearGradient(QPointF const&, QPointF const&) */

QLinearGradient * __thiscall
QLinearGradient::QLinearGradient(QLinearGradient *this,QPointF *param_1,QPointF *param_2)

{
  QGradient::QGradient((QGradient *)this);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 0xc) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)param_2;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_2 + 4);
  return this;
}
