// 功能：返回表达式 *(undefined8 *)(*(int *)this + 100) 的值。
// 名称：lastPos
// 地址：0x41ae92b6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::lastPos() const */

undefined8 __thiscall QTouchEvent::TouchPoint::lastPos(TouchPoint *this)

{
  return *(undefined8 *)(*(int *)this + 100);
}
