// 功能：析构 QHelpEvent 对象。
// 名称：~QHelpEvent
// 地址：0x41ae85d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHelpEvent::~QHelpEvent() */

QHelpEvent * __thiscall QHelpEvent::~QHelpEvent(QHelpEvent *this)

{
  *(undefined ***)this = &PTR__QHelpEvent_41bf1554;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
