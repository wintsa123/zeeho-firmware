// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x2b8) 的值。
// 名称：rubberBandSelectionMode
// 地址：0x419776ec
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::rubberBandSelectionMode() const */

undefined4 __thiscall QGraphicsView::rubberBandSelectionMode(QGraphicsView *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x2b8);
}
