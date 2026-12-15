// 功能：构造 QAbstractGraphicsShapeItem 对象。
// 名称：QAbstractGraphicsShapeItem
// 地址：0x4195d684
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem(QGraphicsItem*) */

QAbstractGraphicsShapeItem * __thiscall
QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
          (QAbstractGraphicsShapeItem *this,QGraphicsItem *param_1)

{
  QGraphicsItemPrivate *pQVar1;

  pQVar1 = operator_new(0xd0);
  FUN_4195fc80();
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)this,pQVar1,param_1);
  *(undefined **)this = &DAT_41a2e968;
  return this;
}
