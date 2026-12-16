// 功能：实现 establishCallback：处理相关业务逻辑；调用 spbt::BpBlueToothImpl::establishCallback、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：establishCallback
// 地址：0x407e4
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::establishCallback(int, android::sp<spbt::IBlueToothCallback> const&) */

undefined4 spbt::BpBlueToothImpl::establishCallback(int param_1,sp *param_2)

{
  undefined4 uVar1;
  sp<android::IBinder> asStack_7c [4];
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::IInterface::asBinder();
  android::Parcel::writeStrongBinder((sp *)aPStack_78);
  android::sp<android::IBinder>::~sp(asStack_7c);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0xb4,aPStack_78,aPStack_48,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
