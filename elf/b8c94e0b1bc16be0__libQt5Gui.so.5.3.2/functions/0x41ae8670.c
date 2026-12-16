// 功能：析构 QWindowStateChangeEvent 对象。
// 名称：~QWindowStateChangeEvent
// 地址：0x41ae8670
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWindowStateChangeEvent::~QWindowStateChangeEvent() */

QWindowStateChangeEvent * __thiscall
QWindowStateChangeEvent::~QWindowStateChangeEvent(QWindowStateChangeEvent *this)

{
  *(undefined ***)this = &PTR__QWindowStateChangeEvent_41bf1594;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
