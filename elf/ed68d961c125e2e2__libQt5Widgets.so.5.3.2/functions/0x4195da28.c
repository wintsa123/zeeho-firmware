// 功能：构造 QGraphicsSimpleTextItem 对象。
// 名称：QGraphicsSimpleTextItem
// 地址：0x4195da28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSimpleTextItem::QGraphicsSimpleTextItem(QString const&, QGraphicsItem*) */

QGraphicsSimpleTextItem * __thiscall
QGraphicsSimpleTextItem::QGraphicsSimpleTextItem
          (QGraphicsSimpleTextItem *this,QString *param_1,QGraphicsItem *param_2)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;

  pQVar1 = operator_new(0xec);
  FUN_4195fe0c();
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsSimpleTextItem_41a2eef4;
  setText(this,param_1);
  return this;
}
