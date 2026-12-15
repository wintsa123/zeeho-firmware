// 功能：QState：添加 Transition。
// 名称：addTransition
// 地址：0x415c8b90
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::addTransition(QAbstractTransition*) */

void __thiscall QState::addTransition(QState *this,QAbstractTransition *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  QStateMachine *pQVar4;
  QStateMachinePrivate *this_00;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  if (param_1 == (QAbstractTransition *)0x0) {
    local_34[4] = 'C';
    local_34[5] = '\x01';
    local_34[6] = '\0';
    local_34[7] = '\0';
    pcVar5 = "QState::addTransition: cannot add null transition";
LAB_415c8bbc:
    local_24 = "default";
    local_28 = "void QState::addTransition(QAbstractTransition*)";
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
    ;
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    QMessageLogger::warning(local_34,pcVar5);
  }
  else {
    uVar9 = *(undefined4 *)(this + 4);
    iVar8 = 0;
    QObject::setParent((QObject *)param_1);
    iVar1 = QAbstractTransitionPrivate::get(param_1);
    while( true ) {
      iVar6 = *(int *)(iVar1 + 0x40);
      if (*(int *)(iVar6 + 0xc) - *(int *)(iVar6 + 8) <= iVar8) break;
      piVar7 = *(int **)(iVar6 + (*(int *)(iVar6 + 8) + iVar8) * 4 + 0x10);
      iVar6 = *piVar7;
      if (((iVar6 == 0) || (*(int *)(iVar6 + 4) == 0)) || (iVar6 = piVar7[1], iVar6 == 0)) {
        local_34[4] = 'L';
        local_34[5] = '\x01';
        local_34[6] = '\0';
        local_34[7] = '\0';
        pcVar5 = "QState::addTransition: cannot add transition to null state";
        goto LAB_415c8bbc;
      }
      FUN_415c87c4(iVar6);
      iVar2 = FUN_415c87cc();
      iVar3 = FUN_415c87cc(uVar9);
      if (iVar2 != iVar3) {
        FUN_415c87c4(iVar6);
        iVar6 = FUN_415c87cc();
        if ((iVar6 != 0) && (iVar6 = FUN_415c87cc(uVar9), iVar6 != 0)) {
          local_34[4] = 'Q';
          local_34[5] = '\x01';
          local_34[6] = '\0';
          local_34[7] = '\0';
          pcVar5 =
          "QState::addTransition: cannot add transition to a state in a different state machine";
          goto LAB_415c8bbc;
        }
      }
      iVar8 = iVar8 + 1;
    }
    pQVar4 = (QStateMachine *)QAbstractState::machine((QAbstractState *)this);
    if (pQVar4 != (QStateMachine *)0x0) {
      this_00 = (QStateMachinePrivate *)QStateMachinePrivate::get(pQVar4);
      QStateMachinePrivate::maybeRegisterTransition(this_00,param_1);
    }
  }
  return;
}
