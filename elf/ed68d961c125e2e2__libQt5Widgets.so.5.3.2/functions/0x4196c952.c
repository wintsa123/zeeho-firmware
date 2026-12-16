// 功能：QGraphicsScene：添加 Line。
// 名称：addLine
// 地址：0x4196c952
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsScene::addLine(QLineF const&, QPen const&) */

QGraphicsLineItem * QGraphicsScene::addLine(QLineF *param_1,QPen *param_2)

{
  QGraphicsLineItem *this;

  this = operator_new(8);
  QGraphicsLineItem::QGraphicsLineItem(this,(QLineF *)param_2,(QGraphicsItem *)0x0);
  QGraphicsLineItem::setPen((QPen *)this);
  addItem((QGraphicsScene *)param_1,(QGraphicsItem *)this);
  return this;
}
