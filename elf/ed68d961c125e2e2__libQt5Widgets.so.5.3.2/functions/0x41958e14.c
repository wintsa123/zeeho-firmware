// 功能：实现 contains：处理相关业务逻辑；调用 QGraphicsPolygonItem::contains、QGraphicsItem::contains，返回处理结果。
// 名称：contains
// 地址：0x41958e14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::contains(QPointF const&) const */

void QGraphicsPolygonItem::contains(QPointF *param_1)

{
  QPointF *in_r1;

  QGraphicsItem::contains((QGraphicsItem *)param_1,in_r1);
  return;
}
