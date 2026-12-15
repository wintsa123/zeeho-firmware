// 功能：实现 mapFromItem：处理相关业务逻辑；调用 QGraphicsItem::mapFromItem、mapFromScene、itemTransform、QTransform::map，根据条件分支处理，返回处理结果。
// 名称：mapFromItem
// 地址：0x419596d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromItem(QGraphicsItem const*, QPolygonF const&) const */

QGraphicsItem * __thiscall
QGraphicsItem::mapFromItem(QGraphicsItem *this,QGraphicsItem *param_1,QPolygonF *param_2)

{
  QGraphicsItem aQStack_44 [48];

  if (param_2 == (QPolygonF *)0x0) {
    mapFromScene(this,(QPolygonF *)param_1);
  }
  else {
    itemTransform(aQStack_44,(bool *)param_2);
    QTransform::map((QPolygonF *)this);
  }
  return this;
}
