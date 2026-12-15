// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0x1c) 的值。
// 名称：sceneRect
// 地址：0x41ae9342
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::TouchPoint::sceneRect() const */

undefined4 __thiscall QTouchEvent::TouchPoint::sceneRect(TouchPoint *this)

{
  return *(undefined4 *)(*(int *)this + 0x1c);
}
