// 功能：BpPlatformControl：注销 PFCCallback。
// 名称：unregisterPFCCallback
// 地址：0x1e2fe
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* BpPlatformControl::unregisterPFCCallback(int, int, spplfctrl::PFCCallbackType_e) */

undefined4 BpPlatformControl::unregisterPFCCallback(int param_1)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  spplfctrl::IPlatformControl::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),2,aPStack_80,aPStack_50,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
