// 功能：投屏服务 OnLicenseAuthFailHandler 中可见更新投屏状态、通知活动切换。
// 名称：OnLicenseAuthFailHandler
// 地址：0x2f0e0
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::OnLicenseAuthFailHandler(int, std::__cxx11::string) */

void EasyConnectModuleImpl::OnLicenseAuthFailHandler(EasyConnectModuleImpl *param_1)

{
  QDebug *pQVar1;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x4a5;
  local_24 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_20 = "void EasyConnectModuleImpl::OnLicenseAuthFailHandler(int, std::string)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"OnLicenseAuthFailHandler");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4a5);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_30);
  setECActivieState(param_1,3);
  ruleTriggerActivity(param_1,0,2);
  local_30 = &QArrayData::shared_null;
  QMetaObject::tr((char *)&local_2c,(char *)&staticMetaObject,0x34dfb);
  QString::append((QString *)&local_30);
  QString::~QString((QString *)&local_2c);
  QString::~QString((QString *)&local_30);
  return;
}
