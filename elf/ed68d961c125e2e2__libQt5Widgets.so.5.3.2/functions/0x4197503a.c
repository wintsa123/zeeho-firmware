// 功能：QGraphicsSceneHoverEvent：设置 Modifiers。
// 名称：setModifiers
// 地址：0x4197503a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneHoverEvent::setModifiers(QFlags<Qt::KeyboardModifier>) */

void __thiscall
QGraphicsSceneHoverEvent::setModifiers(QGraphicsSceneHoverEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x3c) = param_2;
  return;
}
