// 功能：BpVideoIn：读取 SignalStatus。
// 名称：getSignalStatus
// 地址：0x19c90
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::getSignalStatus() */

bool __thiscall videoin::BpVideoIn::getSignalStatus(BpVideoIn *this)

{
  int iVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IVideoIn::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),6,aPStack_70,aPStack_40,0);
  iVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return iVar1 == 1;
}
