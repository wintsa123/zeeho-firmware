// 功能：实现 mapFromScene：处理相关业务逻辑；调用 QGraphicsItem::mapFromScene、FUN_4195ff9a、QTransform::inverted、QTransform::map、QPolygonF::translated，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapFromScene
// 地址：0x41957224
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromScene(QPolygonF const&) const */

QGraphicsItem * __thiscall QGraphicsItem::mapFromScene(QGraphicsItem *this,QPolygonF *param_1)

{
  int iVar1;
  float local_3c;
  float local_38;

  iVar1 = FUN_4195ff9a(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    QTransform::inverted((bool *)&local_3c);
    QTransform::map((QPolygonF *)this);
  }
  else {
    local_3c = -*(float *)(*(int *)(param_1 + 4) + 0x60);
    local_38 = -*(float *)(*(int *)(param_1 + 4) + 100);
    QPolygonF::translated((QPointF *)this);
  }
  return this;
}
