// 功能：检查投屏实现对象，存在时调用 showEasyConnect 显示投屏，否则记录警告。
// 名称：showScreen
// 地址：0x25aa4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::showScreen() */

void __thiscall EasyConnectModule::showScreen(EasyConnectModule *this)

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
  local_34[4] = -0x6a;
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_28 = "virtual void EasyConnectModule::showScreen()";
  local_24 = "default";
  QMessageLogger::debug(local_34,"[QT][EasyConnectModule]%s %d.\n","showScreen");
  if (*(EasyConnectModuleImpl **)(this + 8) == (EasyConnectModuleImpl *)0x0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x68;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "easyconnectmodule.cpp";
    local_28 = "virtual void EasyConnectModule::showScreen()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x98);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showScreen");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x98);
    QDebug::operator<<(pQVar1,"mImpl is NULL");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    EasyConnectModuleImpl::showEasyConnect(*(EasyConnectModuleImpl **)(this + 8));
  }
  return;
}
