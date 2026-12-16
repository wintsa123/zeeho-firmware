// 功能：将调用转交给 boundingRect。
// 名称：boundingRect
// 地址：0x41953ea0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::boundingRect() const */

void __thiscall QGraphicsTextItem::boundingRect(QGraphicsTextItem *this)

{
  boundingRect(this + -8);
  return;
}
