// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x10) 的值。
// 名称：pointSizeF
// 地址：0x41b096f6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::pointSizeF() const */

undefined4 __thiscall QFont::pointSizeF(QFont *this)

{
  return *(undefined4 *)(*(int *)this + 0x10);
}
