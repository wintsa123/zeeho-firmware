// 功能：BpVideoIn：设置 VerticalMirror。
// 名称：setVerticalMirror
// 地址：0x19ffe
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::setVerticalMirror(bool) */

undefined4 videoin::BpVideoIn::setVerticalMirror(bool param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IVideoIn::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),9,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
