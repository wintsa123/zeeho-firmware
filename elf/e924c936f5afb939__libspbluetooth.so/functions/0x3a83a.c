// 功能：实现 bleGattMgr_StartDiscovery：初始化、分配或创建对象并建立所需关联；调用 spbt::BpBlueToothImpl::bleGattMgr_StartDiscovery、android::Parcel::Parcel、IBlueTooth::getInterfaceDescriptor、android::Parcel::writeInterfaceToken、android::Parcel::writeInt32，读写参数对象字段，返回处理结果。
// 名称：bleGattMgr_StartDiscovery
// 地址：0x3a83a
// 组件：libspbluetooth.so
// 反编译器：Ghidra 12.2

/* spbt::BpBlueToothImpl::bleGattMgr_StartDiscovery(unsigned int) */

undefined4 spbt::BpBlueToothImpl::bleGattMgr_StartDiscovery(uint param_1)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [52];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IBlueTooth::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),0x45,aPStack_78,aPStack_48,0)
  ;
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
