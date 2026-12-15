// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1b0) 的值。
// 名称：selectionMode
// 地址：0x4192402e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::selectionMode() const */

undefined4 __thiscall QAbstractItemView::selectionMode(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1b0);
}
