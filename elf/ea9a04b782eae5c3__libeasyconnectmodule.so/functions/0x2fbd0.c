// 功能：EasyConnectModuleImpl：初始化 ECUserSetting。
// 名称：initECUserSetting
// 地址：0x2fbd0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::initECUserSetting() */

void __thiscall EasyConnectModuleImpl::initECUserSetting(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1b1;
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "void EasyConnectModuleImpl::initECUserSetting()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  QDebug::operator<<(pQVar1," initECUserSetting: Activate_EasyConnctctrl-->true.");
  QDebug::~QDebug(aQStack_28);
  Activate_EasyConnctctrl(SUB41(this,0));
  openWifiEcService(this,9);
  local_24 = 1;
  uStack_20 = 0x1b4;
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "void EasyConnectModuleImpl::initECUserSetting()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  QDebug::operator<<(pQVar1," initECUserSetting: openWifiEcService-->AP_MODE | P2P_MODE");
  QDebug::~QDebug(aQStack_28);
  return;
}
