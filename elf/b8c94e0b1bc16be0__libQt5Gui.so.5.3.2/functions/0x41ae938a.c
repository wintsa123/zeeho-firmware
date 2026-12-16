// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x84) 的值。
// 名称：pressure
// 地址：0x41ae938a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::pressure() const */

undefined4 __thiscall QTouchEvent::TouchPoint::pressure(TouchPoint *this)

{
  return *(undefined4 *)(*(int *)this + 0x84);
}
