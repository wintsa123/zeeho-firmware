// 功能：构造 QAbstractGraphicsShapeItem 对象。
// 名称：QAbstractGraphicsShapeItem
// 地址：0x4195d6b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem(QAbstractGraphicsShapeItemPrivate&,
   QGraphicsItem*) */

QAbstractGraphicsShapeItem * __thiscall
QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
          (QAbstractGraphicsShapeItem *this,QAbstractGraphicsShapeItemPrivate *param_1,
          QGraphicsItem *param_2)

{
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)this,(QGraphicsItemPrivate *)param_1,param_2);
  *(undefined **)this = &DAT_41a2e968;
  return this;
}
