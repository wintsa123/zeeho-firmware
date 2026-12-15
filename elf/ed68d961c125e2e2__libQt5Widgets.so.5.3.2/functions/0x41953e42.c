// 功能：将调用转交给 QGraphicsLineItem::extension。
// 名称：extension
// 地址：0x41953e42
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* non-virtual thunk to QGraphicsTextItem::extension(QVariant const&) const */

void __thiscall QGraphicsTextItem::extension(QGraphicsTextItem *this,QVariant *param_1)

{
  QGraphicsLineItem::extension((QVariant *)this);
  return;
}
