// 功能：QDoubleSpinBox：设置 值。
// 名称：setValue
// 地址：0x418f33ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::setValue(double) */

void QDoubleSpinBox::setValue(double param_1)

{
  int in_r0;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  QVariant aQStack_20 [20];

  uVar1 = *(undefined4 *)(in_r0 + 4);
  uVar2 = FUN_418f33a0(SUB84(param_1,0),uVar1);
  ::QVariant::QVariant(aQStack_20,(double)CONCAT44(extraout_s1,uVar2));
  FUN_418c2642(uVar1,aQStack_20,0,1);
  ::QVariant::~QVariant(aQStack_20);
  return;
}
