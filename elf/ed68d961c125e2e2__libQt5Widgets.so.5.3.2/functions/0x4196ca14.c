// 功能：QGraphicsScene：添加 Rect。
// 名称：addRect
// 地址：0x4196ca14
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addRect(QRectF const&, QPen const&, QBrush const&) */

QGraphicsRectItem * QGraphicsScene::addRect(QRectF *param_1,QPen *param_2,QBrush *param_3)

{
  QGraphicsRectItem *this;

  this = operator_new(8);
  QGraphicsRectItem::QGraphicsRectItem(this,(QRectF *)param_2,(QGraphicsItem *)0x0);
  QAbstractGraphicsShapeItem::setPen((QAbstractGraphicsShapeItem *)this,(QPen *)param_3);
  QAbstractGraphicsShapeItem::setBrush((QBrush *)this);
  addItem((QGraphicsScene *)param_1,(QGraphicsItem *)this);
  return this;
}
