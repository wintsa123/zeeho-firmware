// 功能：QGraphicsSceneMouseEvent：设置 Button。
// 名称：setButton
// 地址：0x41974d32
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::setButton(Qt::MouseButton) */

void __thiscall
QGraphicsSceneMouseEvent::setButton(QGraphicsSceneMouseEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x48) = param_2;
  return;
}
