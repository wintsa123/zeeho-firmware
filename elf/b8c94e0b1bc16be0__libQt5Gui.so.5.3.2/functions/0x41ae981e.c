// 功能：析构 QTouchEvent 对象。
// 名称：~QTouchEvent
// 地址：0x41ae981e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::~QTouchEvent() */

QTouchEvent * __thiscall QTouchEvent::~QTouchEvent(QTouchEvent *this)

{
  *(undefined ***)this = &PTR__QTouchEvent_41bf15a4;
  FUN_41ad9e36(this + 0x24);
  QInputEvent::~QInputEvent((QInputEvent *)this);
  return this;
}
