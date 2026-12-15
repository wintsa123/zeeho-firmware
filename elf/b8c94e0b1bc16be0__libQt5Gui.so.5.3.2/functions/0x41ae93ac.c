// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x90) 的值。
// 名称：flags
// 地址：0x41ae93ac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::flags() const */

undefined4 __thiscall QTouchEvent::TouchPoint::flags(TouchPoint *this)

{
  return *(undefined4 *)(*(int *)this + 0x90);
}
