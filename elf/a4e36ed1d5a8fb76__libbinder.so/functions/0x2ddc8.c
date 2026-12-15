// 功能：BpServiceManager：添加 Service。
// 名称：addService
// 地址：0x2ddc8
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpServiceManager::addService(android::String16 const&, android::sp<android::IBinder>
   const&, bool) */

int android::BpServiceManager::addService(String16 *param_1,sp *param_2,bool param_3)

{
  String16 *pSVar1;
  int iVar2;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  Parcel::Parcel(aPStack_80);
  Parcel::Parcel(aPStack_50);
  pSVar1 = (String16 *)IServiceManager::getInterfaceDescriptor();
  Parcel::writeInterfaceToken(aPStack_80,pSVar1);
  Parcel::writeString16(aPStack_80,(String16 *)param_2);
  Parcel::writeStrongBinder(aPStack_80,(sp *)(uint)param_3);
  Parcel::writeInt32((int)aPStack_80);
  iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x14))
                    (*(int **)(param_1 + 8),3,aPStack_80,aPStack_50,0);
  if (iVar2 == 0) {
    iVar2 = Parcel::readExceptionCode(aPStack_50);
  }
  Parcel::~Parcel(aPStack_50);
  Parcel::~Parcel(aPStack_80);
  return iVar2;
}
