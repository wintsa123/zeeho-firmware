// 功能：api_btphone_AcceptCall，调用 BlueToothModule::btPhoneAcceptCall 接听当前来电并打印结果日志。
// 名称：api_btphone_AcceptCall
// 地址：0x32884
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::api_btphone_AcceptCall(_BTAddr*) */

void Api_BtPhone::api_btphone_AcceptCall(_BTAddr *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  char *local_14;
  char *local_10;
  char *local_c;

  iVar1 = BlueToothModule::btPhoneAcceptCall(*(_BTAddr **)(param_1 + 0x4d0));
  local_1c = 1;
  if (iVar1 == 0) {
    local_18 = 0x402;
    local_14 = "dashclustor_btPhone/api_btphone.cpp";
    local_10 = "void Api_BtPhone::api_btphone_AcceptCall(BtAddr*)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT] [apiBtphone]:");
    QDebug::operator<<(pQVar2,"btPhoneAcceptCall ok....");
  }
  else {
    local_18 = 0x404;
    local_14 = "dashclustor_btPhone/api_btphone.cpp";
    local_10 = "void Api_BtPhone::api_btphone_AcceptCall(BtAddr*)";
    local_c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT] [apiBtphone]:");
    QDebug::operator<<(pQVar2,"btPhoneAcceptCall failed....");
  }
  QDebug::~QDebug(aQStack_20);
  return;
}
