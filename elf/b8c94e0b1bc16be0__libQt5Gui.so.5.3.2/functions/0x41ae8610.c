// 功能：析构 QHideEvent 对象。
// 名称：~QHideEvent
// 地址：0x41ae8610
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHideEvent::~QHideEvent() */

QHideEvent * __thiscall QHideEvent::~QHideEvent(QHideEvent *this)

{
  *(undefined ***)this = &PTR__QHideEvent_41bf14f4;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
