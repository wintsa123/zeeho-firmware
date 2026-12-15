// 功能：EasyConnectModuleImpl：初始化 USBMngr。
// 名称：initUSBMngr
// 地址：0x2bc0c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::initUSBMngr() */

void __thiscall EasyConnectModuleImpl::initUSBMngr(EasyConnectModuleImpl *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_2c [4];
  undefined4 local_28;
  undefined4 uStack_24;
  char *local_20;
  char *local_1c;
  char *local_18;

  local_28 = 1;
  uStack_24 = 0x1ba;
  local_20 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_1c = "void EasyConnectModuleImpl::initUSBMngr()";
  local_18 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_2c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initUSBMngr");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x1ba);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_2c);
  *(undefined4 *)(this + 8) = 0;
  FUN_0002b7fc((string *)&local_28,&DAT_00033cab);
  uVar2 = sp_usb::SPUsbManager::create((string *)&local_28);
  std::__cxx11::string::_M_dispose();
  *(undefined4 *)(this + 8) = uVar2;
  return;
}
