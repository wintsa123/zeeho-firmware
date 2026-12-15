// 功能：QGraphicsSceneWheelEvent：设置 Modifiers。
// 名称：setModifiers
// 地址：0x41974e16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneWheelEvent::setModifiers(QFlags<Qt::KeyboardModifier>) */

void __thiscall
QGraphicsSceneWheelEvent::setModifiers(QGraphicsSceneWheelEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x28) = param_2;
  return;
}
