// 功能：构造 QGraphicsPathItem 对象。
// 名称：QGraphicsPathItem
// 地址：0x4195d738
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPathItem::QGraphicsPathItem(QGraphicsItem*) */

QGraphicsPathItem * __thiscall
QGraphicsPathItem::QGraphicsPathItem(QGraphicsPathItem *this,QGraphicsItem *param_1)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;

  pQVar1 = operator_new(0xd4);
  FUN_4195fc80();
  *(undefined ***)pQVar1 = &PTR_FUN_41960838_1_41a2e4e4;
  QPainterPath::QPainterPath((QPainterPath *)(pQVar1 + 0xd0));
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR__QGraphicsPathItem_41a2ea04;
  return this;
}
