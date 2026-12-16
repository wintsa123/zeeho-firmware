// 功能：构造 QTouchEvent 对象。
// 名称：QTouchEvent
// 地址：0x41ae96fc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTouchEvent::QTouchEvent(QEvent::Type, QTouchDevice*, QFlags<Qt::KeyboardModifier>,
   QFlags<Qt::TouchPointState>, QList<QTouchEvent::TouchPoint> const&) */

QTouchEvent * __thiscall
QTouchEvent::QTouchEvent
          (QTouchEvent *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6)

{
  QInputEvent::QInputEvent((QInputEvent *)this,param_2,param_4);
  *(undefined4 *)(this + 0x1c) = param_3;
  *(undefined ***)this = &PTR__QTouchEvent_41bf15a4;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = param_5;
  FUN_41ad9dce(this + 0x24,param_6);
  return this;
}
