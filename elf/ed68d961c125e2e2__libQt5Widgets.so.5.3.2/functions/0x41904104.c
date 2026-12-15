// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x158) 的值。
// 名称：arrowType
// 地址：0x41904104
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::arrowType() const */

undefined4 __thiscall QToolButton::arrowType(QToolButton *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x158);
}
