// 功能：QStateMachinePrivate：注销 EventTransition。
// 名称：unregisterEventTransition
// 地址：0x415c2980
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::unregisterEventTransition(QEventTransition*) */

void __thiscall
QStateMachinePrivate::unregisterEventTransition
          (QStateMachinePrivate *this,QEventTransition *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  Node *pNVar4;
  QStateMachinePrivate *local_28;
  QEventTransition *local_24;

  local_28 = this;
  local_24 = param_1;
  iVar1 = QEventTransitionPrivate::get(param_1);
  if (*(char *)(iVar1 + 0x48) != '\0') {
    iVar1 = QEventTransitionPrivate::get(param_1);
    local_28 = *(QStateMachinePrivate **)(iVar1 + 0x4c);
    puVar2 = (undefined4 *)FUN_415c7d1c(this + 0xcc,&local_28);
    local_24 = (QEventTransition *)QEventTransition::eventType(param_1);
    piVar3 = (int *)FUN_415c7c86(puVar2,&local_24);
    iVar1 = *piVar3;
    *piVar3 = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_24 = (QEventTransition *)QEventTransition::eventType(param_1);
      FUN_415c7c1c(puVar2,&local_24);
      pNVar4 = (Node *)QHashData::firstNode((QHashData *)*puVar2);
      iVar1 = 0;
      for (; pNVar4 != (Node *)*puVar2; pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
        iVar1 = iVar1 + *(int *)(pNVar4 + 0xc);
      }
      if (iVar1 == 0) {
        FUN_415c7b0c(this + 0xcc,&local_28);
        QObject::removeEventFilter((QObject *)local_28);
      }
    }
    iVar1 = QEventTransitionPrivate::get(param_1);
    *(undefined1 *)(iVar1 + 0x48) = 0;
  }
  return;
}
