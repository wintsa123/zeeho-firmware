// 功能：构造 SignalEvent 对象。
// 名称：SignalEvent
// 地址：0x415c1ecc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::SignalEvent::SignalEvent(QObject*, int, QList<QVariant> const&) */

SignalEvent * __thiscall
QStateMachine::SignalEvent::SignalEvent
          (SignalEvent *this,QObject *param_1,int param_2,QList *param_3)

{
  QEvent::QEvent((QEvent *)this,0xc0);
  *(QObject **)(this + 0xc) = param_1;
  *(int *)(this + 0x10) = param_2;
  *(undefined ***)this = &PTR__SignalEvent_41787ff8;
  FUN_415a4cbc(this + 0x14,param_3);
  return this;
}
