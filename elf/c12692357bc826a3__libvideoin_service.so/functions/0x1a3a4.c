// 功能：BpVideoIn：注册 Callback。
// 名称：registerCallback
// 地址：0x1a3a4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::registerCallback(int, int, videoin::VideoInCbkType_e) */

undefined4 videoin::BpVideoIn::registerCallback(int param_1)

{
  undefined4 uVar1;
  Parcel aPStack_80 [48];
  Parcel aPStack_50 [52];

  android::Parcel::Parcel(aPStack_80);
  android::Parcel::Parcel(aPStack_50);
  IVideoIn::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  android::Parcel::writeInt32((int)aPStack_80);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x1b,aPStack_80,aPStack_50,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_50);
  android::Parcel::~Parcel(aPStack_80);
  return uVar1;
}
