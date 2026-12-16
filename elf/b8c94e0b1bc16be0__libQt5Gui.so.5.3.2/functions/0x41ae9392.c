// 功能：返回表达式 *(undefined8 *)(*(int *)this + 0x88) 的值。
// 名称：velocity
// 地址：0x41ae9392
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::velocity() const */

undefined8 __thiscall QTouchEvent::TouchPoint::velocity(TouchPoint *this)

{
  return *(undefined8 *)(*(int *)this + 0x88);
}
