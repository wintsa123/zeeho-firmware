// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractTransitionPrivate::machine、QStateMachinePrivate::get、QStateMachinePrivate::maybeRegisterSignalTransition，根据条件分支处理。
// 名称：FUN_415c9e4c
// 地址：0x415c9e4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415c9e4c(void)

{
  QStateMachine *pQVar1;
  QSignalTransition *pQVar2;

  pQVar1 = (QStateMachine *)QAbstractTransitionPrivate::machine();
  if (pQVar1 == (QStateMachine *)0x0) {
    return;
  }
  pQVar2 = (QSignalTransition *)QStateMachinePrivate::get(pQVar1);
  QStateMachinePrivate::maybeRegisterSignalTransition(pQVar2);
  return;
}
