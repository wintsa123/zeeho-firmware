// 功能：QGraphicsSceneWheelEvent：设置 Delta。
// 名称：setDelta
// 地址：0x41974e22
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGraphicsSceneWheelEvent::setDelta(int) */

void __thiscall QGraphicsSceneWheelEvent::setDelta(QGraphicsSceneWheelEvent *this,int param_1)

{
  *(int *)(*(int *)(this + 0xc) + 0x2c) = param_1;
  return;
}
