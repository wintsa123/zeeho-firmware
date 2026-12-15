// 功能：构造 QEasingCurve 对象。
// 名称：QEasingCurve
// 地址：0x414f9fdc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::QEasingCurve(QEasingCurve::Type) */

QEasingCurve * __thiscall
QEasingCurve::QEasingCurve
          (QEasingCurve *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;

  puVar1 = operator_new(0xc);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined4 **)this = puVar1;
  puVar1[2] = &DAT_414f8f13;
  setType(this,param_2,extraout_r2,&DAT_414f8f13,param_4);
  return this;
}
