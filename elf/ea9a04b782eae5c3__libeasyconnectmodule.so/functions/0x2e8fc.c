// 功能：EasyConnectModuleImpl::SendQRCodeUrl：记录日志后把成员 this+0x44 的二维码 URL 与 this+0xb4 的 P2P 名称分别拷贝并通过 GetQRCodeUrlSigal、sendP2pNameSigal 信号发出。
// 名称：SendQRCodeUrl
// 地址：0x2e8fc
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::SendQRCodeUrl() */

void __thiscall EasyConnectModuleImpl::SendQRCodeUrl(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x599;
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "void EasyConnectModuleImpl::SendQRCodeUrl()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SendQRCodeUrl");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x599);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  std::__cxx11::string::string((string *)&local_28,(string *)(this + 0x44));
  GetQRCodeUrlSigal(this,(string *)&local_28);
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::string((string *)&local_28,(string *)(this + 0xb4));
  sendP2pNameSigal(this,(string *)&local_28);
  std::__cxx11::string::_M_dispose();
  return;
}
