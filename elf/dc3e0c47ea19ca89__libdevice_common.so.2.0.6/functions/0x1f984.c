// 功能：BnDeviceManagerNotifier：处理 Transact 事件。
// 名称：onTransact
// 地址：0x1f984
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BnDeviceManagerNotifier::onTransact(unsigned int, android::Parcel const&,
   android::Parcel*, unsigned int) */

undefined4
device::BnDeviceManagerNotifier::onTransact
          (uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  Parcel aPStack_1c [8];

  android::IPCThreadState::self();
  if (param_2 == (Parcel *)0x2) {
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    deserializeDevice(aPStack_1c);
    (**(code **)(*(int *)param_1 + 0x14))(param_1,aPStack_1c);
    android::Parcel::writeInt32(param_4);
  }
  else {
    if (param_2 != (Parcel *)0x3) {
      if (param_2 != (Parcel *)0x1) {
        uVar2 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
        return uVar2;
      }
      iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      uVar2 = android::Parcel::readInt32();
      uVar3 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar2,uVar3);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    deserializeDevice(aPStack_1c);
    (**(code **)(*(int *)param_1 + 0x18))(param_1,aPStack_1c);
    android::Parcel::writeInt32(param_4);
  }
  android::sp<device::DeviceItf>::~sp((sp<device::DeviceItf> *)aPStack_1c);
  return 0;
}
