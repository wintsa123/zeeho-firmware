// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2a4) 的值。
// 名称：orientation
// 地址：0x4192a892
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHeaderView::orientation() const */

undefined4 __thiscall QHeaderView::orientation(QHeaderView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2a4);
}
