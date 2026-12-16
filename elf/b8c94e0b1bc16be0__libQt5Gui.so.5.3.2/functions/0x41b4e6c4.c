// 功能：返回表达式 (*(byte *)(*(int *)this + 0x78) & 0xf) >> 2 的值。
// 名称：textFormat
// 地址：0x41b4e6c4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::textFormat() const */

uint __thiscall QStaticText::textFormat(QStaticText *this)

{
  return (*(byte *)(*(int *)this + 0x78) & 0xf) >> 2;
}
