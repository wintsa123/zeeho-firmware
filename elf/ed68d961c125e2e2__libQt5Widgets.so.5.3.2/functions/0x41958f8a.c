// 功能：实现 mapToItem：处理相关业务逻辑；调用 QGraphicsItem::mapToItem、mapToScene、itemTransform、QTransform::map，根据条件分支处理，返回处理结果。
// 名称：mapToItem
// 地址：0x41958f8a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToItem(QGraphicsItem const*, QPointF const&) const */

undefined8 __thiscall
QGraphicsItem::mapToItem(QGraphicsItem *this,QGraphicsItem *param_1,QPointF *param_2)

{
  undefined8 uVar1;
  QGraphicsItem local_3c [44];

  if (param_1 == (QGraphicsItem *)0x0) {
    uVar1 = mapToScene(this,param_2);
  }
  else {
    itemTransform(local_3c,(bool *)this);
    uVar1 = QTransform::map((QPointF *)local_3c);
  }
  return uVar1;
}
