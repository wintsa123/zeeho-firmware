// 功能：通过过程链接表转发对 QTouchEvent::TouchPoint::setScreenRect 的调用。
// 名称：setScreenRect
// 地址：0x41ac837c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QTouchEvent::TouchPoint::setScreenRect(TouchPoint *this,QRectF *param_1)

{
  setScreenRect(this,param_1);
  return;
}
