// 功能：构造 QKeyEvent 对象。
// 名称：QKeyEvent
// 地址：0x41ae95c0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyEvent::QKeyEvent(QEvent::Type, int, QFlags<Qt::KeyboardModifier>, unsigned int, unsigned int,
   unsigned int, QString const&, bool, unsigned short) */

QKeyEvent * __thiscall
QKeyEvent::QKeyEvent
          (QKeyEvent *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,byte param_9,
          undefined2 param_10)

{
  QInputEvent::QInputEvent((QInputEvent *)this,param_2,param_4);
  *(undefined ***)this = &PTR__QKeyEvent_41bf1464;
  *(undefined4 *)(this + 0x14) = *param_8;
  FUN_41ad6a76();
  *(undefined4 *)(this + 0x18) = param_3;
  *(undefined4 *)(this + 0x1c) = param_5;
  *(undefined4 *)(this + 0x20) = param_6;
  *(undefined4 *)(this + 0x24) = param_7;
  *(undefined2 *)(this + 0x28) = param_10;
  this[0x2a] = (QKeyEvent)((byte)this[0x2a] & 0xfe | param_9 & 1);
  return this;
}
