// 功能：构造 QHideEvent 对象。
// 名称：QHideEvent
// 地址：0x41ae9080
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QHideEvent::QHideEvent() */

QHideEvent * __thiscall QHideEvent::QHideEvent(QHideEvent *this)

{
  QEvent::QEvent((QEvent *)this,0x12);
  *(undefined ***)this = &PTR__QHideEvent_41bf14f4;
  return this;
}
