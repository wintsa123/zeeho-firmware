// 功能：部分保持状态处理：先获取保持号码并以状态 0x106 更新，再获取进行中号码并以状态 0x104 更新；任一查询失败则打印对应错误。
// 名称：handle
// 地址：0x361f4
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtCallPartialHoldStatus::handle(BtPhoneModule*) */

void __thiscall
BtCallPartialHoldStatus::handle(BtCallPartialHoldStatus *this,BtPhoneModule *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_b8 [4];
  AutoPrint aAStack_b4 [8];
  undefined4 local_ac;
  undefined4 uStack_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  undefined4 local_98;
  undefined1 auStack_94 [128];

  AutoPrint::AutoPrint(aAStack_b4,"btphonemodule.cpp","handle");
  if (param_1 == (BtPhoneModule *)0x0) {
    AutoPrint::point(aAStack_b4,0x125);
  }
  else {
    local_98 = 0;
    memset(auStack_94,0,0x7c);
    iVar1 = BlueToothModule::btPhoneGetHoldCallNum
                      (*(_BTAddr **)(param_1 + 8),(char *)(param_1 + 0xc));
    if (iVar1 == 0) {
      BtPhoneModule::upDateCallNumberAndStatus(param_1,&local_98,0x106);
      memset(&local_98,0,0x80);
      iVar1 = BlueToothModule::btPhoneGetProgressingCallNum
                        (*(_BTAddr **)(param_1 + 8),(char *)(param_1 + 0xc));
      if (iVar1 == 0) {
        BtPhoneModule::upDateCallNumberAndStatus(param_1,&local_98,0x104);
        goto LAB_00036312;
      }
      local_ac = 1;
      uStack_a8 = 0x134;
      local_a4 = "btphonemodule.cpp";
      local_a0 = "virtual void BtCallPartialHoldStatus::handle(BtPhoneModule*)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BtPhoneModule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x134);
      QDebug::operator<<(pQVar2,"btPhoneGetProgressingCallNum call fail.\n");
    }
    else {
      local_ac = 1;
      uStack_a8 = 300;
      local_a4 = "btphonemodule.cpp";
      local_a0 = "virtual void BtCallPartialHoldStatus::handle(BtPhoneModule*)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BtPhoneModule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,300);
      QDebug::operator<<(pQVar2,"btPhoneGetHoldCallNum call fail.\n");
    }
    QDebug::~QDebug(aQStack_b8);
  }
LAB_00036312:
  AutoPrint::~AutoPrint(aAStack_b4);
  return;
}
