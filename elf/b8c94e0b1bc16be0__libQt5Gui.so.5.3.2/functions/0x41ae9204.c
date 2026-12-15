// 功能：返回表达式 *(undefined4 *)(*(int *)this + 4) 的值。
// 名称：id
// 地址：0x41ae9204
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::id() const */

undefined4 __thiscall QTouchEvent::TouchPoint::id(TouchPoint *this)

{
  return *(undefined4 *)(*(int *)this + 4);
}
