// 功能：QStaticText：设置 TextFormat。
// 名称：setTextFormat
// 地址：0x41b4e9ba
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::setTextFormat(Qt::TextFormat) */

void __thiscall QStaticText::setTextFormat(QStaticText *this,byte param_2)

{
  detach(this);
  *(byte *)(*(int *)this + 0x78) = (param_2 & 3) << 2 | 1 | *(byte *)(*(int *)this + 0x78) & 0xf2;
  return;
}
