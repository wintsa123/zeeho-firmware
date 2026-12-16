// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0xc) 的值。
// 名称：rect
// 地址：0x41ae931e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::rect() const */

undefined4 __thiscall QTouchEvent::TouchPoint::rect(TouchPoint *this)

{
  return *(undefined4 *)(*(int *)this + 0xc);
}
