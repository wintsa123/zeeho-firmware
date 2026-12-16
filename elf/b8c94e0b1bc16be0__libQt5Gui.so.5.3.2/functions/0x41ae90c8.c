// 功能：构造 QFileOpenEvent 对象。
// 名称：QFileOpenEvent
// 地址：0x41ae90c8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileOpenEvent::QFileOpenEvent(QUrl const&) */

QFileOpenEvent * __thiscall QFileOpenEvent::QFileOpenEvent(QFileOpenEvent *this,QUrl *param_1)

{
  QEvent::QEvent((QEvent *)this,0x74);
  *(undefined ***)this = &PTR__QFileOpenEvent_41bf1574;
  QUrl::toLocalFile();
  QUrl::QUrl((QUrl *)(this + 0x10),param_1);
  return this;
}
