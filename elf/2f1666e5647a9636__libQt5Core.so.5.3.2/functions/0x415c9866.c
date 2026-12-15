// 功能：QAbstractTransitionPrivate：发出 Triggered。
// 名称：emitTriggered
// 地址：0x415c9866
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractTransitionPrivate::emitTriggered() */

void __thiscall QAbstractTransitionPrivate::emitTriggered(QAbstractTransitionPrivate *this)

{
  QAbstractTransition::triggered(*(undefined4 *)(this + 4),0);
  return;
}
