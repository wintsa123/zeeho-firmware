// 功能：实现 _q_startDelayedEventTimer：初始化、分配或创建对象并建立所需关联；调用 QStateMachinePrivate::_q_startDelayedEventTimer、FUN_414de02c、FUN_415c7634、FUN_415c770c、QObject::startTimer，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 LAB_415c24b0，根据条件分支处理。
// 名称：_q_startDelayedEventTimer
// 地址：0x415c240e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachinePrivate::_q_startDelayedEventTimer(int, int) */

void __thiscall
QStateMachinePrivate::_q_startDelayedEventTimer(QStateMachinePrivate *this,int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  QStateMachinePrivate *pQVar4;
  QObject *pQVar5;
  int local_3c;
  undefined1 auStack_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  pQVar4 = this + 0xe4;
  pQVar5 = *(QObject **)(this + 4);
  local_3c = param_1;
  FUN_414de02c(auStack_38,this + 0xec);
  FUN_415c7634(pQVar4);
  piVar1 = (int *)FUN_415c770c(pQVar4,&local_3c,0);
  iVar3 = *piVar1;
  FUN_415c7634(pQVar4);
  if (iVar3 != *(int *)(this + 0xe4)) {
    iVar2 = QObject::startTimer(pQVar5,param_2,1);
    *(int *)(iVar3 + 0x10) = iVar2;
    if (iVar2 != 0) {
      FUN_415c7864(this + 0xe8,iVar3 + 0x10,&local_3c);
      goto LAB_415c24b0;
    }
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x13;
    local_34[5] = '\x05';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
    ;
    local_28 = "void QStateMachinePrivate::_q_startDelayedEventTimer(int, int)";
    local_24 = "default";
    QMessageLogger::warning
              (local_34,"QStateMachine::postDelayedEvent: failed to start timer (id=%d, delay=%d)",
               local_3c,param_2);
    FUN_415c7684(pQVar4,iVar3);
  }
  FUN_415c6000(this + 0xd0,local_3c);
LAB_415c24b0:
  FUN_415c12e4(auStack_38);
  return;
}
