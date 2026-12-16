// 功能：QStateMachinePrivate：注册 Transitions。
// 名称：registerTransitions
// 地址：0x415c4390
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::registerTransitions(QAbstractState*) */

void __thiscall
QStateMachinePrivate::registerTransitions(QStateMachinePrivate *this,QAbstractState *param_1)

{
  int iVar1;
  int iVar2;
  QAbstractState *local_14;

  local_14 = param_1;
  iVar1 = toStandardState(param_1);
  if (iVar1 != 0) {
    iVar2 = 0;
    FUN_415c921c(&local_14,*(undefined4 *)(iVar1 + 4));
    while( true ) {
      if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar2) break;
      registerTransition(this,*(QAbstractTransition **)
                               (local_14 + (*(int *)(local_14 + 8) + iVar2) * 4 + 0x10));
      iVar2 = iVar2 + 1;
    }
    FUN_415c6526(&local_14);
  }
  return;
}
