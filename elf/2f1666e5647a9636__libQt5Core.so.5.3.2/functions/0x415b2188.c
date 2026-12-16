// 功能：构造 QVariant 对象。
// 名称：QVariant
// 地址：0x415b2188
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::QVariant(QPointF const&) */

QVariant * __thiscall QVariant::QVariant(QVariant *this,QPointF *param_1)

{
  undefined4 uVar1;

  *(undefined4 *)(this + 8) = 0x1a;
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
