// 功能：EasyConnectModule::getGetQRCodeUrlSig：记录入口日志，并在 mImpl 非空时调用 EasyConnectModuleImpl::SendQRCodeUrl 触发二维码地址信号发送。
// 名称：getGetQRCodeUrlSig
// 地址：0x26150
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::getGetQRCodeUrlSig() */

void __thiscall EasyConnectModule::getGetQRCodeUrlSig(EasyConnectModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_38 [4];
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  local_2c = "easyconnectmodule.cpp";
  local_34[0] = '\x01';
  local_34[1] = '\0';
  local_34[2] = '\0';
  local_34[3] = '\0';
  local_34[4] = -0x22;
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_28 = "void EasyConnectModule::getGetQRCodeUrlSig()";
  local_24 = "default";
  QMessageLogger::debug(local_34,"[QT][EasyConnectModule]%s %d.\n","getGetQRCodeUrlSig");
  if (*(EasyConnectModuleImpl **)(this + 8) == (EasyConnectModuleImpl *)0x0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x20;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "easyconnectmodule.cpp";
    local_28 = "void EasyConnectModule::getGetQRCodeUrlSig()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe0);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"getGetQRCodeUrlSig");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xe0);
    QDebug::operator<<(pQVar1,"mImpl is NULL");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    EasyConnectModuleImpl::SendQRCodeUrl(*(EasyConnectModuleImpl **)(this + 8));
  }
  return;
}
