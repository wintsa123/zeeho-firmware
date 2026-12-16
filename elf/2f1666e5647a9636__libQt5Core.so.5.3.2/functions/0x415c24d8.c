// 功能：实现 postDelayedEvent：设置、写入或发送数据；调用 QStateMachine::postDelayedEvent、QMessageLogger::warning、FUN_414de02c、FUN_415c606c、QThread::currentThread，使用字符串 "QStateMachine::postDelayedEvent: cannot post …"，并访问全局量 LAB_415c250c，根据条件分支处理。
// 名称：postDelayedEvent
// 地址：0x415c24d8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::postDelayedEvent(QEvent*, int) */

undefined4 __thiscall
QStateMachine::postDelayedEvent(QStateMachine *this,QEvent *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  int local_9c;
  undefined1 auStack_98 [4];
  undefined4 local_94;
  int local_90;
  QEvent *local_8c;
  int iStack_88;
  undefined4 *local_84;
  char *local_80;
  int *local_7c;
  char *pcStack_78;
  int local_74;
  int iStack_70;
  int local_6c;
  int iStack_68;
  int local_64;
  int iStack_60;
  int local_5c;
  int iStack_58;
  int local_54;
  int iStack_50;
  int local_4c;
  int iStack_48;
  int local_44;
  int iStack_40;
  int local_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar5 = *(int *)(this + 4);
  local_9c = param_2;
  if (*(int *)(iVar5 + 0x6c) != 2) {
    iStack_30 = 0x8ae;
    pcVar3 =
    "QStateMachine::postDelayedEvent: cannot post event when the state machine is not running";
LAB_415c250c:
    local_24 = "default";
    local_28 = "int QStateMachine::postDelayedEvent(QEvent*, int)";
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
    ;
    local_34 = 1;
    QMessageLogger::warning((char *)&local_34,pcVar3);
    return 0xffffffff;
  }
  if (param_1 == (QEvent *)0x0) {
    iStack_30 = 0x8b2;
    pcVar3 = "QStateMachine::postDelayedEvent: cannot post null event";
    goto LAB_415c250c;
  }
  if (param_2 < 0) {
    iStack_30 = 0x8b6;
    pcVar3 = "QStateMachine::postDelayedEvent: delay cannot be negative";
    goto LAB_415c250c;
  }
  FUN_414de02c(auStack_98,iVar5 + 0xec);
  local_94 = FUN_415c606c(iVar5 + 0xd0);
  iVar1 = QThread::currentThread();
  iVar2 = QObject::thread((QObject *)this);
  if (iVar1 == iVar2) {
    local_90 = QObject::startTimer((QObject *)this,local_9c,1);
    if (local_90 == 0) {
      local_34 = 1;
      iStack_30 = 0x8c1;
      local_2c =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
      ;
      local_28 = "int QStateMachine::postDelayedEvent(QEvent*, int)";
      local_24 = "default";
      QMessageLogger::warning
                ((char *)&local_34,
                 "QStateMachine::postDelayedEvent: failed to start timer with interval %d",local_9c)
      ;
      FUN_415c6000(iVar5 + 0xd0,local_94);
      uVar4 = 0xffffffff;
      goto LAB_415c25de;
    }
  }
  else {
    local_90 = 0;
  }
  local_8c = param_1;
  iStack_88 = local_90;
  FUN_415c7750(iVar5 + 0xe4,&local_94,&local_8c);
  if (local_90 == 0) {
    local_7c = &local_9c;
    local_4c = local_90;
    iStack_48 = local_90;
    pcStack_78 = "int";
    local_80 = "int";
    local_44 = local_90;
    iStack_40 = local_90;
    local_74 = local_90;
    iStack_70 = local_90;
    local_6c = local_90;
    iStack_68 = local_90;
    local_64 = local_90;
    iStack_60 = local_90;
    local_5c = local_90;
    iStack_58 = local_90;
    local_54 = local_90;
    iStack_50 = local_90;
    local_3c = local_90;
    iStack_38 = local_90;
    local_34 = local_90;
    iStack_30 = local_90;
    local_84 = &local_94;
    QMetaObject::invokeMethod
              (this,"_q_startDelayedEventTimer",2,0,0,&local_94,"int",local_7c,"int",0,0,0,0,0,0,0,0
               ,0,0,0,0,0,0,0,0);
  }
  else {
    FUN_415c7864(iVar5 + 0xe8,&local_90,&local_94);
  }
  uVar4 = local_94;
LAB_415c25de:
  FUN_415c12e4(auStack_98);
  return uVar4;
}
