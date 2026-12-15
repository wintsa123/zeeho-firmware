// 功能：返回表达式 *(undefined4 *)(*(int *)(this + 4) + 0x130) 的值。
// 名称：horizontalScrollBar
// 地址：0x41905820
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractScrollArea::horizontalScrollBar() const */

undefined4 __thiscall QAbstractScrollArea::horizontalScrollBar(QAbstractScrollArea *this)

{
  return *(undefined4 *)(*(int *)(this + 4) + 0x130);
}
