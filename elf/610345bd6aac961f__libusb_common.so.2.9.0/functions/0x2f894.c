// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x2f894
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::BpInterface<usb::IUsbDeviceNotifier>::BpInterface(android::sp<android::IBinder> const&)
    */

BpInterface<usb::IUsbDeviceNotifier> * __thiscall
android::BpInterface<usb::IUsbDeviceNotifier>::BpInterface
          (BpInterface<usb::IUsbDeviceNotifier> *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  usb::IUsbDeviceNotifier::IUsbDeviceNotifier((IUsbDeviceNotifier *)this);
  android::BpRefBase::BpRefBase((BpRefBase *)(this + 4),param_1 + 0x14);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x20);
  return this;
}
