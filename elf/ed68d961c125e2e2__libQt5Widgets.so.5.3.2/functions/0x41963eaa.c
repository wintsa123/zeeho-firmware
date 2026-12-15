// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x88) 的值。
// 名称：orientation
// 地址：0x41963eaa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsLinearLayout::orientation() const */

undefined4 __thiscall QGraphicsLinearLayout::orientation(QGraphicsLinearLayout *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x88);
}
