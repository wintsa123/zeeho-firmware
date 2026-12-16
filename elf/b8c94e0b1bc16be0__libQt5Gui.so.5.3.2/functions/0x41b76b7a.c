// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：orientation
// 地址：0x41b76b7a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPageLayout::orientation() const */

undefined4 __thiscall QPageLayout::orientation(QPageLayout *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}
