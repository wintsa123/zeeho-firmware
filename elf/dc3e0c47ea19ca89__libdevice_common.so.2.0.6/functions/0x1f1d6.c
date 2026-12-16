// 功能：BpDeviceManagerNotifier：处理 Event 事件。
// 名称：onEvent
// 地址：0x1f1d6
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManagerNotifier::onEvent(unsigned int, int) */

undefined4 device::BpDeviceManagerNotifier::onEvent(uint param_1,int param_2)

{
  undefined4 uVar1;
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IDeviceManagerNotifier::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),1,aPStack_78,aPStack_48,0);
  uVar1 = android::Parcel::readInt32();
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return uVar1;
}
