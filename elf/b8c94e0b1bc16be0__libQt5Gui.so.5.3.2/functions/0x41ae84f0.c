// 功能：析构 QResizeEvent 对象。
// 名称：~QResizeEvent
// 地址：0x41ae84f0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResizeEvent::~QResizeEvent() */

QResizeEvent * __thiscall QResizeEvent::~QResizeEvent(QResizeEvent *this)

{
  *(undefined ***)this = &PTR__QResizeEvent_41bf14b4;
  QEvent::~QEvent((QEvent *)this);
  return this;
}
