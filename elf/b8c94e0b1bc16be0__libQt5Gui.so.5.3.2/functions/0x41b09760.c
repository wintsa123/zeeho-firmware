// 功能：返回表达式 *(undefined1 *)(*(int *)this + 0x1a) 的值。
// 名称：styleHint
// 地址：0x41b09760
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::styleHint() const */

undefined1 __thiscall QFont::styleHint(QFont *this)

{
  return *(undefined1 *)(*(int *)this + 0x1a);
}
