// 功能：实现 hoverEnterEvent：处理相关业务逻辑；调用 QGraphicsItem::hoverEnterEvent、update，返回处理结果。
// 名称：hoverEnterEvent
// 地址：0x4195a804
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::hoverEnterEvent(QGraphicsSceneHoverEvent*) */

void QGraphicsItem::hoverEnterEvent(QGraphicsSceneHoverEvent *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  update((QGraphicsItem *)param_1,(QRectF *)&local_18);
  return;
}
