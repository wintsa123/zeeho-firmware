// 功能：构造 QToolBarChangeEvent 对象。
// 名称：QToolBarChangeEvent
// 地址：0x41ae911e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBarChangeEvent::QToolBarChangeEvent(bool) */

QToolBarChangeEvent * __thiscall
QToolBarChangeEvent::QToolBarChangeEvent(QToolBarChangeEvent *this,bool param_1)

{
  QEvent::QEvent((QEvent *)this,0x78);
  *(undefined ***)this = &PTR__QToolBarChangeEvent_41bf1584;
  this[0xc] = (QToolBarChangeEvent)((byte)this[0xc] & 0xfe | param_1);
  return this;
}
