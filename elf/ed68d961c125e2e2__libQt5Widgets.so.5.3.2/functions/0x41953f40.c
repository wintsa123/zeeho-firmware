// 功能：实现 shape：处理相关业务逻辑；调用 QGraphicsItem::shape、QPainterPath::QPainterPath、QPainterPath::addRect，返回处理结果。
// 名称：shape
// 地址：0x41953f40
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::shape() const */

void QGraphicsItem::shape(void)

{
  QPainterPath *in_r0;
  int *in_r1;

  QPainterPath::QPainterPath(in_r0);
  (**(code **)(*in_r1 + 0xc))();
  QPainterPath::addRect((QRectF *)in_r0);
  return;
}
