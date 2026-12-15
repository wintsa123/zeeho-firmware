// 功能：BpVideoIn：销毁 RAL。
// 名称：destroyRAL
// 地址：0x19c2c
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::destroyRAL() */

undefined4 __thiscall videoin::BpVideoIn::destroyRAL(BpVideoIn *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IVideoIn::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0xe,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
