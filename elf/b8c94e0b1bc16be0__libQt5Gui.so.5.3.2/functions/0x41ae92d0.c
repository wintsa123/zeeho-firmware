// 功能：返回表达式 *(undefined8 *)(*(int *)this + 0x6c) 的值。
// 名称：lastScenePos
// 地址：0x41ae92d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::lastScenePos() const */

undefined8 __thiscall QTouchEvent::TouchPoint::lastScenePos(TouchPoint *this)

{
  return *(undefined8 *)(*(int *)this + 0x6c);
}
