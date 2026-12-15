// 功能：构造 QCloseEvent 对象。
// 名称：QCloseEvent
// 地址：0x41ae8ce0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCloseEvent::QCloseEvent() */

QCloseEvent * __thiscall QCloseEvent::QCloseEvent(QCloseEvent *this)

{
  QEvent::QEvent((QEvent *)this,0x13);
  *(undefined ***)this = &PTR__QCloseEvent_41bf14c4;
  return this;
}
