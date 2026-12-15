// 功能：析构 QActionEvent 对象。
// 名称：~QActionEvent
// 地址：0x41ae85f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QActionEvent::~QActionEvent() */

QActionEvent * __thiscall QActionEvent::~QActionEvent(QActionEvent *this)

{
  *(undefined ***)this = &PTR__QActionEvent_41bf1564;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
