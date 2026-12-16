// 功能：实现 mapFromScene：处理相关业务逻辑；调用 QGraphicsView::mapFromScene、QTransform::map、QGraphicsViewPrivate::horizontalScroll、__aeabi_l2f、QGraphicsViewPrivate::verticalScroll，根据条件分支处理，返回处理结果。
// 名称：mapFromScene
// 地址：0x41977d32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsView::mapFromScene(QPointF const&) const */

QPointF * QGraphicsView::mapFromScene(QPointF *param_1)

{
  float fVar1;
  int in_r1;
  undefined8 *in_r2;
  QGraphicsViewPrivate *this;
  undefined8 local_18;

  this = *(QGraphicsViewPrivate **)(in_r1 + 4);
  if (((byte)this[0x194] & 0x10) == 0) {
    local_18._0_4_ = param_1;
    local_18 = QTransform::map((QPointF *)(this + 0x1fc));
  }
  else {
    local_18 = *in_r2;
  }
  QGraphicsViewPrivate::horizontalScroll(this);
  fVar1 = (float)__aeabi_l2f();
  local_18._0_4_ = (QPointF *)((float)(QPointF *)local_18 - fVar1);
  QGraphicsViewPrivate::verticalScroll(this);
  fVar1 = (float)__aeabi_l2f();
  local_18._4_4_ = local_18._4_4_ - fVar1;
  FUN_4187399e(param_1,&local_18);
  return param_1;
}
