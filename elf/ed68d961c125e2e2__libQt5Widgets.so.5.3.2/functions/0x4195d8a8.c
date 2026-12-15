// 功能：构造 QGraphicsEllipseItem 对象。
// 名称：QGraphicsEllipseItem
// 地址：0x4195d8a8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsEllipseItem::QGraphicsEllipseItem(float, float, float, float, QGraphicsItem*) */

QGraphicsEllipseItem * __thiscall
QGraphicsEllipseItem::QGraphicsEllipseItem
          (QGraphicsEllipseItem *this,float param_1,float param_2,float param_3,float param_4,
          QGraphicsItem *param_5)

{
  QAbstractGraphicsShapeItemPrivate *pQVar1;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;

  pQVar1 = operator_new(0xe8);
  FUN_4195fcf8();
  QAbstractGraphicsShapeItem::QAbstractGraphicsShapeItem
            ((QAbstractGraphicsShapeItem *)this,pQVar1,param_5);
  *(undefined ***)this = &PTR__QGraphicsEllipseItem_41a2eb3c;
  local_38 = param_1;
  local_34 = param_2;
  local_30 = param_3;
  local_2c = param_4;
  setRect(this,(QRectF *)&local_38);
  return this;
}
