// 功能：将调用转交给 FUN_41aea4ba。
// 名称：pos
// 地址：0x41ae9210
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::pos() const */

void __thiscall QTouchEvent::TouchPoint::pos(TouchPoint *this)

{
  FUN_41aea4ba(*(int *)this + 0xc);
  return;
}
