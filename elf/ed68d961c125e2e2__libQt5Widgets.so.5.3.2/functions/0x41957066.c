// 功能：实现 scenePos：处理相关业务逻辑；调用 QGraphicsItem::scenePos、mapToScene，返回处理结果。
// 名称：scenePos
// 地址：0x41957066
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsItem::scenePos() const */

undefined8 __thiscall QGraphicsItem::scenePos(QGraphicsItem *this)

{
  undefined8 uVar1;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  uVar1 = mapToScene(this,(QPointF *)&local_18);
  return uVar1;
}
