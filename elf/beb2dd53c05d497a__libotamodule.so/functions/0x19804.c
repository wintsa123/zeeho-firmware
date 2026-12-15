// 功能：OTAModule：发送 DownloadProgress。
// 名称：sendDownloadProgress
// 地址：0x19804
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::sendDownloadProgress(int) */

void __thiscall OTAModule::sendDownloadProgress(OTAModule *this,int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x221;
  local_1c = "otamodule.cpp";
  local_18 = "void OTAModule::sendDownloadProgress(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"download progress:");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  downloadProgress(this,param_1);
  return;
}
