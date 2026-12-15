// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x274) 的值。
// 名称：verticalScrollMode
// 地址：0x41924150
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::verticalScrollMode() const */

undefined4 __thiscall QAbstractItemView::verticalScrollMode(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x274);
}
