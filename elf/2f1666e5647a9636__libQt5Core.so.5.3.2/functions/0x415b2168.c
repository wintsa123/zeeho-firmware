// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b2168
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QEasingCurve const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QEasingCurve *param_1)

{
  *(undefined4 *)(this + 8) = 0x1d;
  QEasingCurve::QEasingCurve((QEasingCurve *)this,param_1);
  return this;
}
