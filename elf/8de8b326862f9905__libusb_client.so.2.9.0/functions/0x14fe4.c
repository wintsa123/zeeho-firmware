// 功能：UsbManager：设置 Notifier。
// 名称：setNotifier
// 地址：0x14fe4
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::setNotifier(android::sp<usb::UsbManagerNotifierItf> const&) */

undefined4 usb::UsbManager::setNotifier(sp *param_1)

{
  UsbManagerNotifierProxy *this;
  BnUsbManagerNotifier *this_00;
  sp *in_r1;
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  sp *local_20 [3];

  local_20[0] = param_1;
  if (DAT_0002612c == (int *)0x0) {
    this = operator_new(0x38);
    usb::UsbManagerNotifierProxy::UsbManagerNotifierProxy(this);
    android::sp<usb::UsbManagerNotifierProxy>::operator=
              ((sp<usb::UsbManagerNotifierProxy> *)&DAT_0002612c,this);
  }
  piVar2 = *(int **)in_r1;
  if (piVar2 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  *(int **)(param_1 + 4) = piVar2;
  piVar2 = DAT_0002612c;
  pcVar3 = *(code **)(*DAT_0002612c + 0xc);
  android::wp<usb::UsbManagerNotifierItf>::wp((wp<usb::UsbManagerNotifierItf> *)local_20,in_r1);
  (*pcVar3)(piVar2,(wp<usb::UsbManagerNotifierItf> *)local_20);
  android::wp<usb::UsbManagerNotifierItf>::~wp((wp<usb::UsbManagerNotifierItf> *)local_20);
  if (DAT_00026144 == (BnUsbManagerNotifier *)0x0) {
    if (DAT_0002612c == (int *)0x0) {
      local_20[0] = (sp *)DAT_0002612c;
    }
    else {
      local_20[0] = (sp *)((int)DAT_0002612c + *(int *)(*DAT_0002612c + -0x18));
      android::RefBase::incStrong
                ((void *)(*(int *)(*(int *)((int)DAT_0002612c + *(int *)(*DAT_0002612c + -0x18)) +
                                  -0xc) + (int)local_20[0]));
    }
    this_00 = operator_new(0x1c);
    usb::BnUsbManagerNotifier::BnUsbManagerNotifier(this_00,(sp *)local_20);
    android::RefBase::incStrong(this_00 + *(int *)(*(int *)this_00 + -0xc));
    if (DAT_00026144 != (BnUsbManagerNotifier *)0x0) {
      android::RefBase::decStrong(DAT_00026144 + *(int *)(*(int *)DAT_00026144 + -0xc));
    }
    DAT_00026144 = this_00;
    android::sp<usb::UsbManagerNotifierItf>::~sp((sp<usb::UsbManagerNotifierItf> *)local_20);
    piVar2 = DAT_00026140;
    pcVar3 = *(code **)(*DAT_00026140 + 0x18);
    android::IInterface::asBinder();
    (*pcVar3)(piVar2,(wp<usb::UsbManagerNotifierItf> *)local_20);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)local_20);
  }
  return 0;
}
