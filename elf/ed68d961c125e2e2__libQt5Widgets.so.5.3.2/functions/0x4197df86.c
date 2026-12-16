// 功能：实现 shape：处理相关业务逻辑；调用 QGraphicsWidget::shape、QPainterPath::QPainterPath、FUN_41966228、QPainterPath::addRect，返回处理结果。
// 名称：shape
// 地址：0x4197df86
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsWidget::shape() const */

void QGraphicsWidget::shape(void)

{
  QPainterPath *in_r0;

  QPainterPath::QPainterPath(in_r0);
  FUN_41966228();
  QPainterPath::addRect((QRectF *)in_r0);
  return;
}
