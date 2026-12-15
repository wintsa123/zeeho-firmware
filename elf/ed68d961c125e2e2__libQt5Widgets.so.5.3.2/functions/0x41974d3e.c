// 功能：QGraphicsSceneMouseEvent：设置 Modifiers。
// 名称：setModifiers
// 地址：0x41974d3e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneMouseEvent::setModifiers(QFlags<Qt::KeyboardModifier>) */

void __thiscall
QGraphicsSceneMouseEvent::setModifiers(QGraphicsSceneMouseEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x50) = param_2;
  return;
}
