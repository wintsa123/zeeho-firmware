// 功能：通过过程链接表转发对 QTouchEvent::TouchPoint::setVelocity 的调用。
// 名称：setVelocity
// 地址：0x41ac900c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTouchEvent::TouchPoint::setVelocity(TouchPoint *this,QVector2D *param_1)

{
  setVelocity(this,param_1);
  return;
}
