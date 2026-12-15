// 功能：构造 QGraphicsEllipseItem 对象。
// 名称：QGraphicsEllipseItem
// 地址：0x4195d90c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::QGraphicsEllipseItem(QGraphicsItem*) */

QGraphicsEllipseItem * __thiscall
QGraphicsEllipseItem::QGraphicsEllipseItem(QGraphicsEllipseItem *this,QGraphicsItem *param_1)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;

  pQVar1 = operator_new(0xe8);
  FUN_4195fcf8();
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR__QGraphicsEllipseItem_41a2eb3c;
  return this;
}
