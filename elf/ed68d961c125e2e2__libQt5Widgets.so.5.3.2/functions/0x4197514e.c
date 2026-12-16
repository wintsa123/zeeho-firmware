// 功能：返回表达式 *(undefined8 *)(*(int *)(this + 0xc) + 0x14) 的值。
// 名称：scenePos
// 地址：0x4197514e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneDragDropEvent::scenePos() const */

undefined8 __thiscall QGraphicsSceneDragDropEvent::scenePos(QGraphicsSceneDragDropEvent *this)

{
  return *(undefined8 *)(*(int *)(this + 0xc) + 0x14);
}
