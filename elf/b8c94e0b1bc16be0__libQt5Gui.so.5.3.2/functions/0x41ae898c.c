// 功能：构造 QInputEvent 对象。
// 名称：QInputEvent
// 地址：0x41ae898c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputEvent::QInputEvent(QEvent::Type, QFlags<Qt::KeyboardModifier>) */

QInputEvent * __thiscall
QInputEvent::QInputEvent(QInputEvent *this,undefined4 param_2,undefined4 param_3)

{
  QEvent::QEvent();
  *(undefined4 *)(this + 0xc) = param_3;
  *(undefined ***)this = &PTR__QInputEvent_41bf1414;
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}
