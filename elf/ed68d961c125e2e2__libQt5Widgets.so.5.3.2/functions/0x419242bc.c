// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x218) 的值。
// 名称：dropIndicatorPosition
// 地址：0x419242bc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemView::dropIndicatorPosition() const */

undefined4 __thiscall QAbstractItemView::dropIndicatorPosition(QAbstractItemView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x218);
}
