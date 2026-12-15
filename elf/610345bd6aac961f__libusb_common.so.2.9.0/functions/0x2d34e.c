// 功能：BnUsbManagerNotifier：处理 Transact 事件。
// 名称：onTransact
// 地址：0x2d34e
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::BnUsbManagerNotifier::onTransact(unsigned int, android::Parcel const&, android::Parcel*,
   unsigned int) */

undefined4
usb::BnUsbManagerNotifier::onTransact(uint param_1,Parcel *param_2,Parcel *param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  android::IPCThreadState::self();
  if (param_2 != (Parcel *)0x1) {
    uVar2 = android::BBinder::onTransact(param_1 + 4,param_2,param_3,param_4);
    return uVar2;
  }
  iVar1 = android::Parcel::checkInterface((IBinder *)param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = android::Parcel::readInt32();
    uVar3 = android::Parcel::readInt32();
    (**(code **)(*(int *)param_1 + 0x10))(param_1,uVar2,uVar3);
    android::Parcel::writeInt32(param_4);
    uVar2 = 0;
  }
  return uVar2;
}
