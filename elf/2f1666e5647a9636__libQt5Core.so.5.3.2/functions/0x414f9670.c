// 功能：构造 QEasingCurve 对象。
// 名称：QEasingCurve
// 地址：0x414f9670
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::QEasingCurve(QEasingCurve const&) */

QEasingCurve * __thiscall QEasingCurve::QEasingCurve(QEasingCurve *this,QEasingCurve *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar1 = operator_new(0xc);
  puVar4 = *(undefined4 **)param_1;
  *puVar1 = *puVar4;
  uVar2 = 0;
  if ((int *)puVar4[1] != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)puVar4[1] + 0xc))();
  }
  uVar3 = puVar4[2];
  puVar1[1] = uVar2;
  *(undefined4 **)this = puVar1;
  puVar1[2] = uVar3;
  return this;
}
