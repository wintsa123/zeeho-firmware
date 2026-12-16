// 功能：实现 mapFromParent：处理相关业务逻辑；调用 QGraphicsItem::mapFromParent、FUN_4195f698、QPolygonF::QPolygonF、QTransform::QTransform、QGraphicsItemPrivate::combineTransformToParent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapFromParent
// 地址：0x419588d8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromParent(QRectF const&) const */

QRectF * QGraphicsItem::mapFromParent(QRectF *param_1)

{
  int in_r1;
  QRectF *in_r2;
  QGraphicsItemPrivate *this;
  QPolygonF aQStack_74 [4];
  undefined8 local_70 [5];
  float local_44;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;

  this = *(QGraphicsItemPrivate **)(in_r1 + 4);
  if (*(int *)(this + 0x48) == 0) {
    local_70[0] = FUN_4195f698(this + 0x2c);
    local_3c = *(undefined4 *)(in_r2 + 8);
    local_38 = *(undefined4 *)(in_r2 + 0xc);
    local_40 = *(float *)(in_r2 + 4) + (float)((ulonglong)local_70[0] >> 0x20);
    local_44 = *(float *)in_r2 + (float)local_70[0];
    QPolygonF::QPolygonF((QPolygonF *)param_1,(QRectF *)&local_44);
  }
  else {
    QTransform::QTransform((QTransform *)local_70);
    QGraphicsItemPrivate::combineTransformToParent(this,(QTransform *)local_70,(QTransform *)0x0);
    QTransform::inverted((bool *)&local_44);
    QPolygonF::QPolygonF(aQStack_74,in_r2);
    QTransform::map((QPolygonF *)param_1);
    FUN_418a7f48(aQStack_74);
  }
  return param_1;
}
