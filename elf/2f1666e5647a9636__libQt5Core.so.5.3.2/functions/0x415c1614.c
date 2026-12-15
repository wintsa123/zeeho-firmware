// 功能：QStateMachine：移除 状态。
// 名称：removeState
// 地址：0x415c1614
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::removeState(QAbstractState*) */

void __thiscall QStateMachine::removeState(QStateMachine *this,QAbstractState *param_1)

{
  QStateMachine *pQVar1;
  undefined4 uVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (QAbstractState *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '$';
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
    ;
    local_18 = "void QStateMachine::removeState(QAbstractState*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QStateMachine::removeState: cannot remove null state");
  }
  else {
    FUN_415c87c4(param_1);
    pQVar1 = (QStateMachine *)FUN_415c87cc();
    if (this == pQVar1) {
      QObject::setParent((QObject *)param_1);
    }
    else {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = '(';
      local_24[5] = '\b';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
      ;
      local_18 = "void QStateMachine::removeState(QAbstractState*)";
      local_14 = "default";
      FUN_415c87c4(param_1);
      uVar2 = FUN_415c87cc();
      QMessageLogger::warning
                (local_24,
                 "QStateMachine::removeState: state %p\'s machine (%p) is different from this machine (%p)"
                 ,param_1,uVar2,this);
    }
  }
  return;
}
