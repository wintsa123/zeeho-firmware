// 功能：实现 mapFromParent：处理相关业务逻辑；调用 QGraphicsItem::mapFromParent、FUN_4195f698、QPolygonF::translated、QTransform::QTransform、QGraphicsItemPrivate::combineTransformToParent，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapFromParent
// 地址：0x41958966
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromParent(QPolygonF const&) const */

QGraphicsItem * __thiscall QGraphicsItem::mapFromParent(QGraphicsItem *this,QPolygonF *param_1)

{
  QGraphicsItemPrivate *this_00;
  QTransform aQStack_70 [44];
  undefined8 local_44 [5];

  this_00 = *(QGraphicsItemPrivate **)(param_1 + 4);
  if (*(int *)(this_00 + 0x48) == 0) {
    local_44[0] = FUN_4195f698(this_00 + 0x2c);
    QPolygonF::translated((QPointF *)this);
  }
  else {
    QTransform::QTransform(aQStack_70);
    QGraphicsItemPrivate::combineTransformToParent(this_00,aQStack_70,(QTransform *)0x0);
    QTransform::inverted((bool *)local_44);
    QTransform::map((QPolygonF *)this);
  }
  return this;
}
