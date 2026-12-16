// 功能：CResourceManager：设置 Config。
// 名称：setConfig
// 地址：0x21948
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceManager::setConfig(std::__cxx11::string&) */

void resourcemanager::CResourceManager::setConfig(string *param_1)

{
  int iVar1;
  Mutex *local_90;
  AutoTrace aAStack_8c [12];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  AutoTrace::AutoTrace(aAStack_8c,"CResourceManager","setConfig",true);
  local_90 = (Mutex *)(param_1 + 0x10);
  android::Mutex::lock(local_90);
  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeCString((char *)aPStack_80);
  (**(code **)(**(int **)(param_1 + 0xc) + 8))(*(int **)(param_1 + 0xc),aPStack_80,aPStack_50);
  iVar1 = android::Parcel::readInt32();
  if (iVar1 == 0) {
    RMTLogInfo("CResourceManager","set config success");
  }
  else {
    RMTLogWarning("CResourceManager","set config fail");
  }
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  android::Mutex::Autolock::~Autolock((Autolock *)&local_90);
  AutoTrace::~AutoTrace(aAStack_8c);
  return;
}
