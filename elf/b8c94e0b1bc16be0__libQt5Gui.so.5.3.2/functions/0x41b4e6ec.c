// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x10) 的值。
// 名称：textWidth
// 地址：0x41b4e6ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::textWidth() const */

undefined4 __thiscall QStaticText::textWidth(QStaticText *this)

{
  return *(undefined4 *)(*(int *)this + 0x10);
}
