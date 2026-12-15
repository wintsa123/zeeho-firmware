// 功能：EasyConnectModule：设置 OtaState。
// 名称：setOtaState
// 地址：0x25b80
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::setOtaState(int) */

void __thiscall EasyConnectModule::setOtaState(EasyConnectModule *this,int param_1)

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
  local_34[4] = -0x5f;
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_28 = "void EasyConnectModule::setOtaState(int)";
  local_24 = "default";
  QMessageLogger::debug(local_34,"[QT][EasyConnectModule]%s %d.\n","setOtaState");
  if (*(EasyConnectModuleImpl **)(this + 8) == (EasyConnectModuleImpl *)0x0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x5d;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "easyconnectmodule.cpp";
    local_28 = "void EasyConnectModule::setOtaState(int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setOtaState");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa3);
    QDebug::operator<<(pQVar1,"mImpl is NULL");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    EasyConnectModuleImpl::setOtaState(*(EasyConnectModuleImpl **)(this + 8),param_1);
  }
  return;
}
