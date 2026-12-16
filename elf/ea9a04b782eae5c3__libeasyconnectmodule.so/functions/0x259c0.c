// 功能：EasyConnectModule::Activate_EasyConnct：记录入口日志；mImpl（this+8）为空时打印 mImpl is NULL 警告，否则把 bool 参数转发给 EasyConnectModuleImpl::Activate_EasyConnctctrl 启用/停用投屏。
// 名称：Activate_EasyConnct
// 地址：0x259c0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::Activate_EasyConnct(bool) */

void EasyConnectModule::Activate_EasyConnct(bool param_1)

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
  local_34[4] = -0x74;
  local_34[5] = '\0';
  local_34[6] = '\0';
  local_34[7] = '\0';
  local_28 = "virtual void EasyConnectModule::Activate_EasyConnct(bool)";
  local_24 = "default";
  QMessageLogger::debug(local_34,"[QT][EasyConnectModule]%s %d.\n","Activate_EasyConnct");
  if (*(int *)(param_1 + 8) == 0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x72;
    local_34[5] = '\0';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c = "easyconnectmodule.cpp";
    local_28 = "virtual void EasyConnectModule::Activate_EasyConnct(bool)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Activate_EasyConnct");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8e);
    QDebug::operator<<(pQVar1,"mImpl is NULL");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    EasyConnectModuleImpl::Activate_EasyConnctctrl(SUB41(*(int *)(param_1 + 8),0));
  }
  return;
}
