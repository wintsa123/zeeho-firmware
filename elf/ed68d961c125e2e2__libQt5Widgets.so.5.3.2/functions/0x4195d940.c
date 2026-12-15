// 功能：构造 QGraphicsPolygonItem 对象。
// 名称：QGraphicsPolygonItem
// 地址：0x4195d940
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsPolygonItem::QGraphicsPolygonItem(QPolygonF const&, QGraphicsItem*) */

QGraphicsPolygonItem * __thiscall
QGraphicsPolygonItem::QGraphicsPolygonItem
          (QGraphicsPolygonItem *this,QPolygonF *param_1,QGraphicsItem *param_2)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;

  pQVar1 = operator_new(0xd8);
  FUN_4195fc80();
  *(undefined ***)pQVar1 = &PTR_FUN_41960794_1_41a2e5c8;
  *(undefined4 **)(pQVar1 + 0xd0) = &QArrayData::shared_null;
  *(undefined4 *)(pQVar1 + 0xd4) = 0;
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_2);
  *(undefined ***)this = &PTR__QGraphicsPolygonItem_41a2ebd8;
  setPolygon(this,param_1);
  return this;
}
