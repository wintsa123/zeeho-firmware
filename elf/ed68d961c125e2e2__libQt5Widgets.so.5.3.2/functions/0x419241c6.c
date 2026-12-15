// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0x20c) 的值。
// 名称：dragEnabled
// 地址：0x419241c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dragEnabled() const */

undefined1 __thiscall QAbstractItemView::dragEnabled(QAbstractItemView *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0x20c);
}
