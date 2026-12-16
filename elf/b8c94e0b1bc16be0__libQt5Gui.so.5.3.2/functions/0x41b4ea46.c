// 功能：QStaticText：设置 TextWidth。
// 名称：setTextWidth
// 地址：0x41b4ea46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::setTextWidth(float) */

void __thiscall QStaticText::setTextWidth(QStaticText *this,float param_1)

{
  int iVar1;

  detach(this);
  iVar1 = *(int *)this;
  *(byte *)(iVar1 + 0x78) = *(byte *)(iVar1 + 0x78) | 1;
  *(float *)(iVar1 + 0x10) = param_1;
  return;
}
