// 功能：构造 QDragLeaveEvent 对象。
// 名称：QDragLeaveEvent
// 地址：0x41ae8ff4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragLeaveEvent::QDragLeaveEvent() */

QDragLeaveEvent * __thiscall QDragLeaveEvent::QDragLeaveEvent(QDragLeaveEvent *this)

{
  QEvent::QEvent((QEvent *)this,0x3e);
  *(undefined ***)this = &PTR__QDragLeaveEvent_41bf1544;
  return this;
}
