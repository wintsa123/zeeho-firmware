// 功能：实现 mapFromItem：处理相关业务逻辑；调用 QGraphicsItem::mapFromItem、mapFromScene、itemTransform、QPolygonF::QPolygonF、QTransform::map，根据条件分支处理，返回处理结果。
// 名称：mapFromItem
// 地址：0x41959692
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromItem(QGraphicsItem const*, QRectF const&) const */

QGraphicsItem * QGraphicsItem::mapFromItem(QGraphicsItem *param_1,QRectF *param_2)

{
  bool *in_r2;
  QRectF *in_r3;
  QPolygonF aQStack_48 [4];
  QGraphicsItem aQStack_44 [48];

  if (in_r2 == (bool *)0x0) {
    mapFromScene((QRectF *)param_1);
  }
  else {
    itemTransform(aQStack_44,in_r2);
    QPolygonF::QPolygonF(aQStack_48,in_r3);
    QTransform::map((QPolygonF *)param_1);
    FUN_418a7f48(aQStack_48);
  }
  return param_1;
}
