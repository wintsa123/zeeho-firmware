// 功能：析构 QFocusEvent 对象。
// 名称：~QFocusEvent
// 地址：0x41ae84b0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFocusEvent::~QFocusEvent() */

QFocusEvent * __thiscall QFocusEvent::~QFocusEvent(QFocusEvent *this)

{
  *(undefined ***)this = &PTR__QFocusEvent_41bf1474;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
