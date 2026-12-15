// 功能：BpVideoIn：读取 ReverseChannel。
// 名称：getReverseChannel
// 地址：0x199c6
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::getReverseChannel(videoin::SPVideoChannel_e*) */

undefined4 __thiscall
videoin::BpVideoIn::getReverseChannel(BpVideoIn *this,SPVideoChannel_e *param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IVideoIn::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x1a,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  *(undefined4 *)param_1 = uVar1;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
