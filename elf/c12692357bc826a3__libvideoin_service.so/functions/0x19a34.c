// 功能：实现 forceTurnOffFront：处理相关业务逻辑；调用 videoin::BpVideoIn::forceTurnOffFront、android::Parcel::Parcel、IVideoIn::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::readInt32，返回处理结果。
// 名称：forceTurnOffFront
// 地址：0x19a34
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* videoin::BpVideoIn::forceTurnOffFront() */

undefined4 __thiscall videoin::BpVideoIn::forceTurnOffFront(BpVideoIn *this)

{
  undefined4 uVar1;
  Parcel aPStack_70 [48];
  Parcel aPStack_40 [48];

  android::Parcel::Parcel(aPStack_70);
  android::Parcel::Parcel(aPStack_40);
  IVideoIn::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_70);
  (**(code **)(**(int **)(this + 8) + 0x14))(*(int **)(this + 8),0x18,aPStack_70,aPStack_40,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_40);
  android::Parcel::~Parcel(aPStack_70);
  return uVar1;
}
