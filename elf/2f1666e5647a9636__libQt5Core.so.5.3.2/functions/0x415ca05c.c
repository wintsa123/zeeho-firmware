// 功能：实现 unregister：清理、释放相关资源或注销对象；调用 QEventTransitionPrivate::unregister、QAbstractTransitionPrivate::machine、QStateMachinePrivate::get、QStateMachinePrivate::unregisterEventTransition，根据条件分支处理，返回处理结果。
// 名称：unregister
// 地址：0x415ca05c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventTransitionPrivate::unregister() */

void __thiscall QEventTransitionPrivate::unregister(QEventTransitionPrivate *this)

{
  int iVar1;
  QStateMachine *pQVar2;
  QStateMachinePrivate *this_00;
  QEventTransition *pQVar3;

  if (this[0x48] != (QEventTransitionPrivate)0x0) {
    pQVar3 = *(QEventTransition **)(this + 4);
    iVar1 = QAbstractTransitionPrivate::machine();
    if (iVar1 != 0) {
      pQVar2 = (QStateMachine *)QAbstractTransitionPrivate::machine();
      this_00 = (QStateMachinePrivate *)QStateMachinePrivate::get(pQVar2);
      QStateMachinePrivate::unregisterEventTransition(this_00,pQVar3);
      return;
    }
  }
  return;
}
