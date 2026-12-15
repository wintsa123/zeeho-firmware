// 功能：实现 wheelEvent：处理相关业务逻辑；调用 QGraphicsItem::wheelEvent，返回处理结果。
// 名称：wheelEvent
// 地址：0x41953e0e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::wheelEvent(QGraphicsSceneWheelEvent*) */

QGraphicsItem * __thiscall
QGraphicsItem::wheelEvent(QGraphicsItem *this,QGraphicsSceneWheelEvent *param_1)

{
  param_1[10] = (QGraphicsSceneWheelEvent)((byte)param_1[10] & 0xfb);
  return this;
}
