// 功能：析构 QKeyEvent 对象。
// 名称：~QKeyEvent
// 地址：0x41ae9738
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEvent::~QKeyEvent() */

QKeyEvent * __thiscall QKeyEvent::~QKeyEvent(QKeyEvent *this)

{
  *(undefined ***)this = &PTR__QKeyEvent_41bf1464;
  FUN_41ad6ade(this + 0x14);
  QInputEvent::~QInputEvent((QInputEvent *)this);
  return this;
}
