// 功能：去电状态处理：传入模块非空时清零号码缓冲并调用 btPhoneGetOutgoingCallNum 获取去电号码，成功后以状态 0x103 更新号码与状态。
// 名称：handle
// 地址：0x35dd0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtCallOutGoingStatus::handle(BtPhoneModule*) */

void __thiscall BtCallOutGoingStatus::handle(BtCallOutGoingStatus *this,BtPhoneModule *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_b0 [4];
  AutoPrint aAStack_ac [8];
  undefined4 local_a4;
  undefined4 uStack_a0;
  char *local_9c;
  char *local_98;
  char *local_94;
  undefined4 local_90;
  undefined1 auStack_8c [124];

  AutoPrint::AutoPrint(aAStack_ac,"btphonemodule.cpp","handle");
  if (param_1 == (BtPhoneModule *)0x0) {
    AutoPrint::point(aAStack_ac,0xc5);
  }
  else {
    local_90 = 0;
    memset(auStack_8c,0,0x7c);
    iVar1 = BlueToothModule::btPhoneGetOutgoingCallNum
                      (*(_BTAddr **)(param_1 + 8),(char *)(param_1 + 0xc));
    if (iVar1 == 0) {
      BtPhoneModule::upDateCallNumberAndStatus(param_1,&local_90,0x103);
    }
    else {
      local_a4 = 1;
      uStack_a0 = 0xcc;
      local_9c = "btphonemodule.cpp";
      local_98 = "virtual void BtCallOutGoingStatus::handle(BtPhoneModule*)";
      local_94 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BtPhoneModule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xcc);
      QDebug::operator<<(pQVar2,"btPhoneGetOutgoingCallNum call fail.\n");
      QDebug::~QDebug(aQStack_b0);
    }
  }
  AutoPrint::~AutoPrint(aAStack_ac);
  return;
}
