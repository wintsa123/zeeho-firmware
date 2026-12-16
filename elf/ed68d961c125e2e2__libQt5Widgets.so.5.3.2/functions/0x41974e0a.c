// 功能：QGraphicsSceneWheelEvent：设置 Buttons。
// 名称：setButtons
// 地址：0x41974e0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneWheelEvent::setButtons(QFlags<Qt::MouseButton>) */

void __thiscall
QGraphicsSceneWheelEvent::setButtons(QGraphicsSceneWheelEvent *this,undefined4 param_2)

{
  *(undefined4 *)(*(int *)(this + 0xc) + 0x24) = param_2;
  return;
}
