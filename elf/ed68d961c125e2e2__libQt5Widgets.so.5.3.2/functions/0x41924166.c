// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x278) 的值。
// 名称：horizontalScrollMode
// 地址：0x41924166
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::horizontalScrollMode() const */

undefined4 __thiscall QAbstractItemView::horizontalScrollMode(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x278);
}
