// 功能：析构 QDropEvent 对象。
// 名称：~QDropEvent
// 地址：0x41ae8550
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDropEvent::~QDropEvent() */

QDropEvent * __thiscall QDropEvent::~QDropEvent(QDropEvent *this)

{
  *(undefined ***)this = &PTR__QDropEvent_41bf1514;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
