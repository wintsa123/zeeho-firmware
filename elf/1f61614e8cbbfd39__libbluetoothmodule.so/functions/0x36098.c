// 功能：通话保持状态处理：获取保持号码，非首通时清空不匹配号码槽并置状态 0x101，随后以状态 0x106 更新号码与状态。
// 名称：handle
// 地址：0x36098
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtCallHoldStatus::handle(BtPhoneModule*) */

void __thiscall BtCallHoldStatus::handle(BtCallHoldStatus *this,BtPhoneModule *param_1)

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
    AutoPrint::point(aAStack_b4,0x100);
  }
  else {
    local_98 = 0;
    memset(auStack_94,0,0x7c);
    iVar1 = BlueToothModule::btPhoneGetHoldCallNum
                      (*(_BTAddr **)(param_1 + 8),(char *)(param_1 + 0xc));
    if (iVar1 == 0) {
      iVar1 = BtPhoneModule::isFirstCall(param_1);
      if (iVar1 == 0) {
        AutoPrint::point(aAStack_b4,0x10c);
        iVar1 = memcmp(param_1 + 0x20,&local_98,0x80);
        if (iVar1 != 0) {
          AutoPrint::point(aAStack_b4,0x110);
          memset(param_1 + 0x20,0,0x80);
          *(undefined4 *)(param_1 + 0xa0) = 0x101;
        }
        iVar1 = memcmp(param_1 + 0xa8,&local_98,0x80);
        if (iVar1 != 0) {
          AutoPrint::point(aAStack_b4,0x116);
          memset(param_1 + 0xa8,0,0x80);
          *(undefined4 *)(param_1 + 0x128) = 0x101;
        }
      }
      BtPhoneModule::upDateCallNumberAndStatus(param_1,&local_98,0x106);
    }
    else {
      local_ac = 1;
      uStack_a8 = 0x107;
      local_a4 = "btphonemodule.cpp";
      local_a0 = "virtual void BtCallHoldStatus::handle(BtPhoneModule*)";
      local_9c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b8,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BtPhoneModule]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x107);
      QDebug::operator<<(pQVar2,"btPhoneGetHoldCallNum call fail.\n");
      QDebug::~QDebug(aQStack_b8);
    }
  }
  AutoPrint::~AutoPrint(aAStack_b4);
  return;
}
