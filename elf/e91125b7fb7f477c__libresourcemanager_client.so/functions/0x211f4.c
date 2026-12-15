// 功能：CResourceHolder：设置 UsagePriority。
// 名称：setUsagePriority
// 地址：0x211f4
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* resourcemanager::CResourceHolder::setUsagePriority(int) */

bool resourcemanager::CResourceHolder::setUsagePriority(int param_1)

{
  int iVar1;
  bool bVar2;
  Mutex *local_90;
  AutoTrace aAStack_8c [12];
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [48];

  AutoTrace::AutoTrace(aAStack_8c,*(char **)(param_1 + 0x24),"setUsagePriority",true);
  local_90 = (Mutex *)(param_1 + 0x3c);
  android::Mutex::lock(local_90);
  if (*(char *)(param_1 + 0xc) == '\0') {
    RMTLogError(*(char **)(param_1 + 0x24),"resource holder invaild");
    bVar2 = false;
  }
  else {
    android::Parcel::Parcel(aPStack_80);
    android::Parcel::Parcel(aPStack_50);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    android::Parcel::writeInt32((int)aPStack_80);
    (**(code **)(**(int **)(param_1 + 0x20) + 8))(*(int **)(param_1 + 0x20),aPStack_80,aPStack_50);
    iVar1 = android::Parcel::readInt32();
    android::Parcel::~Parcel(aPStack_50);
    bVar2 = iVar1 == 0;
    android::Parcel::~Parcel(aPStack_80);
  }
  android::Mutex::Autolock::~Autolock((Autolock *)&local_90);
  AutoTrace::~AutoTrace(aAStack_8c);
  return bVar2;
}
