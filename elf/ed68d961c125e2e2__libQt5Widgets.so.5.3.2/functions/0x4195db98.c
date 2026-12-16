// 功能：构造 QGraphicsPixmapItem 对象。
// 名称：QGraphicsPixmapItem
// 地址：0x4195db98
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPixmapItem::QGraphicsPixmapItem(QGraphicsItem*) */

QGraphicsPixmapItem * __thiscall
QGraphicsPixmapItem::QGraphicsPixmapItem(QGraphicsPixmapItem *this,QGraphicsItem *param_1)

{
  QGraphicsItemPrivate *pQVar1;

  pQVar1 = operator_new(0xe8);
  FUN_4195fd70();
  QGraphicsItem::QGraphicsItem((QGraphicsItem *)this,pQVar1,param_1);
  *(undefined ***)this = &PTR__QGraphicsPixmapItem_41a2ed10;
  return this;
}
