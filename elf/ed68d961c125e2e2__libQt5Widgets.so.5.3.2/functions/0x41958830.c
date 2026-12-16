// 功能：实现 mapToParent：处理相关业务逻辑；调用 QGraphicsItem::mapToParent、QPainterPath::translated、QTransform::QTransform、QGraphicsItemPrivate::combineTransformToParent、QTransform::map，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapToParent
// 地址：0x41958830
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapToParent(QPainterPath const&) const */

QGraphicsItem * __thiscall QGraphicsItem::mapToParent(QGraphicsItem *this,QPainterPath *param_1)

{
  QGraphicsItemPrivate *this_00;
  QTransform aQStack_44 [48];

  this_00 = *(QGraphicsItemPrivate **)(param_1 + 4);
  if (*(int *)(this_00 + 0x48) == 0) {
    QPainterPath::translated(*(float *)(this_00 + 0x2c),*(float *)(this_00 + 0x30));
  }
  else {
    QTransform::QTransform(aQStack_44);
    QGraphicsItemPrivate::combineTransformToParent(this_00,aQStack_44,(QTransform *)0x0);
    QTransform::map((QPainterPath *)this);
  }
  return this;
}
