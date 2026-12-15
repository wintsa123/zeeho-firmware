// 功能：返回表达式 *(byte *)(*(int *)this + 0x1b) & 0x7f 的值。
// 名称：weight
// 地址：0x41b09718
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::weight() const */

byte __thiscall QFont::weight(QFont *this)

{
  return *(byte *)(*(int *)this + 0x1b) & 0x7f;
}
