// 功能：构造 QApplicationStateChangeEvent 对象。
// 名称：QApplicationStateChangeEvent
// 地址：0x41ae9544
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplicationStateChangeEvent::QApplicationStateChangeEvent(Qt::ApplicationState) */

QApplicationStateChangeEvent * __thiscall
QApplicationStateChangeEvent::QApplicationStateChangeEvent
          (QApplicationStateChangeEvent *this,undefined4 param_2)

{
  QEvent::QEvent((QEvent *)this,0xd6);
  *(undefined4 *)(this + 0xc) = param_2;
  *(undefined ***)this = &PTR_FUN_41ae33f4_1_41bf1048;
  return this;
}
