// 功能：将调用转交给 contains。
// 名称：contains
// 地址：0x41953fd0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::contains(QPointF const&) const */

void __thiscall QGraphicsTextItem::contains(QGraphicsTextItem *this,QPointF *param_1)

{
  contains((QPointF *)(this + -8));
  return;
}
