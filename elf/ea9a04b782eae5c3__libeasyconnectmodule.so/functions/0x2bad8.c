// 功能：EasyConnectModuleImpl：接收 WifiStatusChanged。
// 名称：receiveWifiStatusChanged
// 地址：0x2bad8
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::receiveWifiStatusChanged(int, int) */

void __thiscall
EasyConnectModuleImpl::receiveWifiStatusChanged(EasyConnectModuleImpl *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  bool bVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x15e;
  local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_20 = "void EasyConnectModuleImpl::receiveWifiStatusChanged(int, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"receiveWifiStatusChanged");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x15e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x15f;
  local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_20 = "void EasyConnectModuleImpl::receiveWifiStatusChanged(int, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"receiveWifiStatusChanged:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," status:");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  if (param_1 == 1) {
    bVar2 = param_2 == 1;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    bVar2 = param_2 == 8;
  }
  if (bVar2) {
    easyconnect_service::ECIntegration::notifyWifiStateChanged(*(ECIntegration **)(this + 0xb0),0,3)
    ;
  }
  return;
}
