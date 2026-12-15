// 功能：析构 QDragLeaveEvent 对象。
// 名称：~QDragLeaveEvent
// 地址：0x41ae85b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDragLeaveEvent::~QDragLeaveEvent() */

QDragLeaveEvent * __thiscall QDragLeaveEvent::~QDragLeaveEvent(QDragLeaveEvent *this)

{
  *(undefined ***)this = &PTR__QDragLeaveEvent_41bf1544;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
