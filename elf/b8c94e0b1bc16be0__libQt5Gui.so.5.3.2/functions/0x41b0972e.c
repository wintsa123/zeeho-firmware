// 功能：返回表达式 (*(byte *)(*(int *)this + 0x38) & 7) >> 2 的值。
// 名称：overline
// 地址：0x41b0972e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::overline() const */

uint __thiscall QFont::overline(QFont *this)

{
  return (*(byte *)(*(int *)this + 0x38) & 7) >> 2;
}
