// 功能：实现 cancelDelayedEvent：处理相关业务逻辑；调用 QStateMachine::cancelDelayedEvent、FUN_414de02c、FUN_415c23bc、FUN_415c78cc、QThread::currentThread，使用字符串 "int"，根据条件分支处理，读写参数对象字段。
// 名称：cancelDelayedEvent
// 地址：0x415c2704
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStateMachine::cancelDelayedEvent(int) */

undefined4 __thiscall QStateMachine::cancelDelayedEvent(QStateMachine *this,int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_94;
  undefined1 auStack_90 [4];
  int *local_8c;
  int local_88;
  int *local_84;
  char *local_80;
  int *local_7c;
  char *local_78;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar4 = *(int *)(this + 4);
  local_94 = param_1;
  if (*(int *)(iVar4 + 0x6c) == 2) {
    FUN_414de02c(auStack_90,iVar4 + 0xec);
    if (*(int *)(*(int *)(iVar4 + 0xe4) + 0xc) == 0) {
      uVar3 = 0;
      local_8c = (int *)0x0;
      local_88 = 0;
    }
    else {
      FUN_415c23bc(&local_8c,iVar4 + 0xe4,&local_94);
      uVar3 = 0;
      if (local_8c != (int *)0x0) {
        if (local_88 != 0) {
          FUN_415c78cc(iVar4 + 0xe8,&local_88);
          iVar1 = QThread::currentThread();
          iVar2 = QObject::thread((QObject *)this);
          if (iVar1 == iVar2) {
            QObject::killTimer((QObject *)this,local_88);
            FUN_415c6000(iVar4 + 0xd0,local_94);
          }
          else {
            local_80 = "int";
            local_78 = "int";
            local_4c = 0;
            uStack_48 = 0;
            local_44 = 0;
            uStack_40 = 0;
            local_74 = 0;
            uStack_70 = 0;
            local_6c = 0;
            uStack_68 = 0;
            local_64 = 0;
            uStack_60 = 0;
            local_5c = 0;
            uStack_58 = 0;
            local_54 = 0;
            uStack_50 = 0;
            local_3c = 0;
            uStack_38 = 0;
            local_34[0] = '\0';
            local_34[1] = '\0';
            local_34[2] = '\0';
            local_34[3] = '\0';
            local_34[4] = '\0';
            local_34[5] = '\0';
            local_34[6] = '\0';
            local_34[7] = '\0';
            local_84 = &local_94;
            local_7c = &local_88;
            QMetaObject::invokeMethod
                      (this,"_q_killDelayedEventTimer",2,0,0,&local_94,"int",&local_88,"int",0,0,0,0
                       ,0,0,0,0,0,0,0,0,0,0,0,0);
          }
        }
        if (local_8c != (int *)0x0) {
          (**(code **)(*local_8c + 4))();
        }
        uVar3 = 1;
      }
    }
    FUN_415c12e4(auStack_90);
  }
  else {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x20;
    local_34[5] = '\b';
    local_34[6] = '\0';
    local_34[7] = '\0';
    uVar3 = 0;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/statemachine/qstatemachine.cpp"
    ;
    local_28 = "bool QStateMachine::cancelDelayedEvent(int)";
    local_24 = "default";
    QMessageLogger::warning
              (local_34,"QStateMachine::cancelDelayedEvent: the machine is not running");
  }
  return uVar3;
}
