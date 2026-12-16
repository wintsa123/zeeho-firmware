// 功能：实现 goToState：处理相关业务逻辑；调用 QStateMachinePrivate::goToState、QMessageLogger::warning、QStateMachine::goToState、FUN_415c80b0、FUN_415c5ff0，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415c5064，根据条件分支处理。
// 名称：goToState
// 地址：0x415c4fe8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::goToState(QAbstractState*) */

void __thiscall QStateMachinePrivate::goToState(QStateMachinePrivate *this,QAbstractState *param_1)

{
  QAbstractState *pQVar1;
  QState *this_00;
  QAbstractTransition *pQVar2;
  QAbstractState *local_34;
  undefined *local_30;
  undefined *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_34 = param_1;
  if (param_1 == (QAbstractState *)0x0) {
    local_2c = (undefined *)0x1;
    uStack_28 = 0x66e;
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
    ;
    local_20 = "void QStateMachinePrivate::goToState(QAbstractState*)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"QStateMachine::goToState(): cannot go to null state")
    ;
  }
  else {
    local_30 = (undefined *)FUN_415c80b0(this + 0x78,&local_34);
    if (local_30 == (undefined *)0x0) {
      FUN_415c5ff0(&local_2c,this + 0x78);
      local_30 = local_2c;
      while (local_30 != *(undefined **)(this + 0x78)) {
        this_00 = (QState *)toStandardState(*(QAbstractState **)(local_30 + 8));
        if (this_00 != (QState *)0x0) goto LAB_415c5064;
        FUN_415c679a(&local_30);
      }
      this_00 = (QState *)0x0;
LAB_415c5064:
      local_2c = QArrayData::shared_null;
      pQVar2 = (QAbstractTransition *)
               qt_qFindChild_helper(this_00,&local_2c,&PTR_staticMetaObject_41787f4c,1);
      FUN_414d7bdc(&local_2c);
      if (pQVar2 == (QAbstractTransition *)0x0) {
        pQVar2 = operator_new(8);
        pQVar1 = local_34;
        QAbstractTransition::QAbstractTransition(pQVar2,(QState *)0x0);
        *(undefined ***)pQVar2 = &PTR_LAB_415c1266_1_41787f14;
        QAbstractTransition::setTargetState(pQVar2,pQVar1);
        QState::addTransition(this_00,pQVar2);
      }
      else {
        QAbstractTransition::setTargetState(pQVar2,local_34);
      }
      processEvents(this,1);
    }
  }
  return;
}
