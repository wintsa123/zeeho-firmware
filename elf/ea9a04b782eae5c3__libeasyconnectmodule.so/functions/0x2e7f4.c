// 功能：EasyConnectModuleImpl::GetQRCodeUrlHandler：记录日志并把传入的二维码 URL 字符串赋值保存到成员 this+0x44。
// 名称：GetQRCodeUrlHandler
// 地址：0x2e7f4
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::GetQRCodeUrlHandler(std::__cxx11::string) */

void EasyConnectModuleImpl::GetQRCodeUrlHandler(int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x577;
  local_1c = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_18 = "void EasyConnectModuleImpl::GetQRCodeUrlHandler(std::string)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"GetQRCodeUrlHandler");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x577);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  std::__cxx11::string::_M_assign((string *)(param_1 + 0x44));
  return;
}
