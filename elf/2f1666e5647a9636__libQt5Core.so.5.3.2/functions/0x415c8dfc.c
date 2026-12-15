// 功能：QState：设置 InitialState。
// 名称：setInitialState
// 地址：0x415c8dfc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::setInitialState(QAbstractState*) */

void __thiscall QState::setInitialState(QState *this,QAbstractState *param_1)

{
  QState *pQVar1;
  int iVar2;
  int local_24 [2];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar2 = *(int *)(this + 4);
  local_24[0] = *(int *)(iVar2 + 0x50);
  if (local_24[0] == 1) {
    local_24[1] = 0x1e5;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
    ;
    local_18 = "void QState::setInitialState(QAbstractState*)";
    local_14 = "default";
    QMessageLogger::warning
              ((char *)local_24,
               "QState::setInitialState: ignoring attempt to set initial state of parallel state group %p"
               ,this);
  }
  else if ((param_1 == (QAbstractState *)0x0) ||
          (pQVar1 = (QState *)QAbstractState::parentState(param_1), this == pQVar1)) {
    *(QAbstractState **)(iVar2 + 0x4c) = param_1;
  }
  else {
    local_24[0] = 1;
    local_24[1] = 0x1ea;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
    ;
    local_18 = "void QState::setInitialState(QAbstractState*)";
    local_14 = "default";
    QMessageLogger::warning
              ((char *)local_24,
               "QState::setInitialState: state %p is not a child of this state (%p)",param_1,this);
  }
  return;
}
