// 功能：QDoubleSpinBox：设置 Decimals。
// 名称：setDecimals
// 地址：0x418f34ca
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::setDecimals(int) */

void __thiscall QDoubleSpinBox::setDecimals(QDoubleSpinBox *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;

  iVar2 = *(int *)(this + 4);
  uVar1 = param_1 & ~(param_1 >> 0x1f);
  if ((int)uVar1 < 0x144) {
    *(uint *)(iVar2 + 0x1c0) = uVar1;
  }
  else {
    *(undefined4 *)(iVar2 + 0x1c0) = 0x143;
  }
  setRange(*(double *)(iVar2 + 0x1c8),*(double *)(iVar2 + 0x1d0));
  uVar3 = value(this);
  setValue((double)CONCAT44(extraout_s1,uVar3));
  return;
}
