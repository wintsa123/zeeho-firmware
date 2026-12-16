// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x1e8) 的值。
// 名称：editTriggers
// 地址：0x419240fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::editTriggers() const */

undefined4 __thiscall QAbstractItemView::editTriggers(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x1e8);
}
