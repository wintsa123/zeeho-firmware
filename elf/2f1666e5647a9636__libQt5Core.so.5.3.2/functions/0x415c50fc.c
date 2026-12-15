// 功能：QStateMachinePrivate：处理 FilteredEvent。
// 名称：handleFilteredEvent
// 地址：0x415c50fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::handleFilteredEvent(QObject*, QEvent*) */

void __thiscall
QStateMachinePrivate::handleFilteredEvent
          (QStateMachinePrivate *this,QObject *param_1,QEvent *param_2)

{
  undefined1 *puVar1;
  int *piVar2;
  QEvent *pQVar3;
  WrappedEvent *this_00;
  undefined1 *puVar4;
  QObject *local_2c;
  undefined1 *local_28;
  uint local_24 [2];

  local_2c = param_1;
  if (*(int *)(*(int *)(this + 0xcc) + 0xc) != 0) {
    piVar2 = (int *)FUN_415c7ac8(this + 0xcc,&local_2c,0);
    if (*piVar2 != *(int *)(this + 0xcc)) {
      FUN_415c7ce0(&local_28,*piVar2 + 0xc);
      goto LAB_415c511c;
    }
  }
  local_28 = QHashData::shared_null;
LAB_415c511c:
  local_24[0] = (uint)*(ushort *)(param_2 + 8);
  piVar2 = (int *)FUN_415c7bd8(&local_28,local_24,0);
  puVar1 = local_28;
  puVar4 = (undefined1 *)*piVar2;
  FUN_415c6494(&local_28);
  if (puVar4 != puVar1) {
    pQVar3 = (QEvent *)(*(code *)*handler)(param_2);
    this_00 = operator_new(0x14);
    QStateMachine::WrappedEvent::WrappedEvent(this_00,local_2c,pQVar3);
    postInternalEvent(this,(QEvent *)this_00);
    processEvents(this,0);
  }
  return;
}
