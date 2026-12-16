// 功能：BnUsbDeviceNotifier：处理 Transact 事件。
// 名称：onTransact
// 地址：0x2fb84
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbDeviceNotifier::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
usb::BnUsbDeviceNotifier::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  Parcel aPStack_24 [8];

  android::IPCThreadState::self();
  uVar1 = android::IPCThreadState::getCallingPid();
  uVar2 = android::IPCThreadState::getCallingUid();
  __android_log_print(4,"IUsbDeviceNotifier","Calling MSG: PID=%d, UID=%d code=%d",uVar1,uVar2,
                      param_2);
  if (param_2 == (Parcel *)0x2) {
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    deserializeUsbDevice(aPStack_24);
    (**(code **)(*(int *)param_1 + 0x14))(param_1,aPStack_24);
    android::Parcel::writeInt32(param_4);
  }
  else {
    if (param_2 != (Parcel *)0x3) {
      if (param_2 != (Parcel *)0x1) {
        uVar1 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
        return uVar1;
      }
      iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      uVar1 = android::Parcel::readInt32();
      uVar2 = android::Parcel::readInt32();
      (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar1,uVar2);
      android::Parcel::writeInt32(param_4);
      return 0;
    }
    iVar3 = android::Parcel::checkInterface((IBinder *)param_3);
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    deserializeUsbDevice(aPStack_24);
    (**(code **)(*(int *)param_1 + 0x18))(param_1,aPStack_24);
    android::Parcel::writeInt32(param_4);
  }
  android::sp<usb::UsbDeviceItf>::~sp((sp<usb::UsbDeviceItf> *)aPStack_24);
  return 0;
}
