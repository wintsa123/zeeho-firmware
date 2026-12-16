// 功能：QSpinBox：设置 值。
// 名称：setValue
// 地址：0x418f2ef6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSpinBox::setValue(int) */

void __thiscall QSpinBox::setValue(QSpinBox *this,int param_1)

{
  undefined4 uVar1;
  QVariant aQStack_20 [20];

  uVar1 = *(undefined4 *)(this + 4);
  ::QVariant::QVariant(aQStack_20,param_1);
  FUN_418c2642(uVar1,aQStack_20,0,1);
  ::QVariant::~QVariant(aQStack_20);
  return;
}
