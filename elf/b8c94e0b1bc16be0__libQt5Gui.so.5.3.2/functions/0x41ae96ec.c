// 功能：构造 TouchPoint 对象。
// 名称：TouchPoint
// 地址：0x41ae96ec
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::TouchPoint(QTouchEvent::TouchPoint const&) */

TouchPoint * __thiscall QTouchEvent::TouchPoint::TouchPoint(TouchPoint *this,TouchPoint *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_41ade9bc();
  return this;
}
