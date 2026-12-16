// 功能：返回表达式 *(byte *)(*(int *)this + 0x1c) & 3 的值。
// 名称：style
// 地址：0x41b0970e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::style() const */

byte __thiscall QFont::style(QFont *this)

{
  return *(byte *)(*(int *)this + 0x1c) & 3;
}
