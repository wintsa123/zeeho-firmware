// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x134) 的值。
// 名称：verticalScrollBar
// 地址：0x419057c6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::verticalScrollBar() const */

undefined4 __thiscall QAbstractScrollArea::verticalScrollBar(QAbstractScrollArea *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x134);
}
