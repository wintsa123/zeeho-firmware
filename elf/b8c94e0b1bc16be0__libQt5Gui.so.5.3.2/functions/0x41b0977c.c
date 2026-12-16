// 功能：返回表达式 *(byte *)(*(int *)this + 0x39) & 1 的值。
// 名称：letterSpacingType
// 地址：0x41b0977c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::letterSpacingType() const */

byte __thiscall QFont::letterSpacingType(QFont *this)

{
  return *(byte *)(*(int *)this + 0x39) & 1;
}
