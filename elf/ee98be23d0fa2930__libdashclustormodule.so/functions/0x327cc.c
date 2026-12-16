// 功能：api_btphone_dial，调用 BlueToothModule::btPhoneDial 拨打 param_2 号码并打印成功/失败日志。
// 名称：api_btphone_dial
// 地址：0x327cc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_dial(_BTAddr*, char*) */

void Api_BtPhone::api_btphone_dial(_BTAddr *param_1,char *param_2)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = BlueToothModule::btPhoneDial(*(_BTAddr **)(param_1 + 0x4d0),param_2);
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0x3f5;
    local_14 = "dashclustor_btPhone/api_btphone.cpp";
    local_10 = "void Api_BtPhone::api_btphone_dial(BtAddr*, char*)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT] [apiBtphone]:");
    QDebug::operator<<(pQVar2,"btPhoneDial ok....");
  }
  else {
    local_18 = 0x3f7;
    local_14 = "dashclustor_btPhone/api_btphone.cpp";
    local_10 = "void Api_BtPhone::api_btphone_dial(BtAddr*, char*)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT] [apiBtphone]:");
    QDebug::operator<<(pQVar2,"btPhoneDial failed....");
  }
  QDebug::~QDebug(aQStack_20);
  return;
}
