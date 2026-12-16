// 功能：QState：添加 Transition。
// 名称：addTransition
// 地址：0x415c8cbc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QState::addTransition(QAbstractState*) */

QAbstractTransition * __thiscall QState::addTransition(QState *this,QAbstractState *param_1)

{
  QAbstractTransition *this_00;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_1 == (QAbstractState *)0x0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x6c;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstate.cpp"
    ;
    local_18 = "QAbstractTransition* QState::addTransition(QAbstractState*)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QState::addTransition: cannot add transition to null state");
    this_00 = (QAbstractTransition *)0x0;
  }
  else {
    this_00 = operator_new(8);
    QAbstractTransition::QAbstractTransition(this_00,(QState *)0x0);
    *(undefined ***)this_00 = &PTR_metaObject_417880a4;
    QAbstractTransition::setTargetState(this_00,param_1);
    addTransition(this,this_00);
  }
  return this_00;
}
