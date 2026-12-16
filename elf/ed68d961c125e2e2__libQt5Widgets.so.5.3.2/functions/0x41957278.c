// 功能：实现 mapFromScene：处理相关业务逻辑；调用 QGraphicsItem::mapFromScene、FUN_4195ff9a、QTransform::inverted、QTransform::map、QPainterPath::translated，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mapFromScene
// 地址：0x41957278
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::mapFromScene(QPainterPath const&) const */

QGraphicsItem * __thiscall QGraphicsItem::mapFromScene(QGraphicsItem *this,QPainterPath *param_1)

{
  int iVar1;
  bool abStack_3c [44];

  iVar1 = FUN_4195ff9a(*(undefined4 *)(param_1 + 4));
  if (iVar1 == 0) {
    QTransform::inverted(abStack_3c);
    QTransform::map((QPainterPath *)this);
  }
  else {
    QPainterPath::translated
              (-*(float *)(*(int *)(param_1 + 4) + 0x60),-*(float *)(*(int *)(param_1 + 4) + 100));
  }
  return this;
}
