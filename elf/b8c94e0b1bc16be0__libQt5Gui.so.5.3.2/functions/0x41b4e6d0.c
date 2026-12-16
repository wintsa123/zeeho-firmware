// 功能：返回表达式 (*(byte *)(*(int *)this + 0x78) & 3) >> 1 的值。
// 名称：performanceHint
// 地址：0x41b4e6d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStaticText::performanceHint() const */

uint __thiscall QStaticText::performanceHint(QStaticText *this)

{
  return (*(byte *)(*(int *)this + 0x78) & 3) >> 1;
}
