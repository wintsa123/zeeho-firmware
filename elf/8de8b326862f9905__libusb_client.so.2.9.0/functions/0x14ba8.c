// 功能：UsbManager：设置 HostNotifier。
// 名称：setHostNotifier
// 地址：0x14ba8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* usb::UsbManager::setHostNotifier(android::sp<usb::UsbHostNotifierItf> const&) */

undefined4 usb::UsbManager::setHostNotifier(sp *param_1)

{
  UsbHostNotifierProxy *pUVar1;
  BnUsbHostNotifier *this;
  undefined4 *in_r1;
  int *piVar2;
  int *piVar3;
  code *pcVar4;
  sp *local_20;
  void *local_1c;

  local_20 = param_1;
  if (DAT_00026138 == (UsbHostNotifierProxy *)0x0) {
    pUVar1 = operator_new(0x38);
    usb::UsbHostNotifierProxy::UsbHostNotifierProxy(pUVar1);
    android::RefBase::incStrong(pUVar1 + *(int *)(*(int *)pUVar1 + -0xc));
    if (DAT_00026138 != (UsbHostNotifierProxy *)0x0) {
      android::RefBase::decStrong(DAT_00026138 + *(int *)(*(int *)DAT_00026138 + -0xc));
    }
    DAT_00026138 = pUVar1;
  }
  piVar3 = (int *)*in_r1;
  if (piVar3 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar3 + -0xc) + (int)piVar3));
  }
  piVar2 = *(int **)(param_1 + 8);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  *(int **)(param_1 + 8) = piVar3;
  pUVar1 = DAT_00026138;
  pcVar4 = *(code **)(*(int *)DAT_00026138 + 0x14);
  local_20 = (sp *)*in_r1;
  local_1c = (void *)0x0;
  if (local_20 != (sp *)0x0) {
    local_1c = (void *)android::RefBase::createWeak
                                 ((void *)(*(int *)(*(int *)local_20 + -0xc) + (int)local_20));
  }
  (*pcVar4)(pUVar1,(sp *)&local_20);
  if (local_20 != (sp *)0x0) {
    android::RefBase::weakref_type::decWeak(local_1c);
  }
  if (DAT_00026128 == (BnUsbHostNotifier *)0x0) {
    if (DAT_00026138 == (UsbHostNotifierProxy *)0x0) {
      local_20 = (sp *)DAT_00026138;
    }
    else {
      local_20 = (sp *)(DAT_00026138 + *(int *)(*(int *)DAT_00026138 + -0x20));
      android::RefBase::incStrong
                ((UsbHostNotifierProxy *)
                 (local_20 +
                 *(int *)(*(int *)(DAT_00026138 + *(int *)(*(int *)DAT_00026138 + -0x20)) + -0xc)));
    }
    this = operator_new(0x1c);
    usb::BnUsbHostNotifier::BnUsbHostNotifier(this,(sp *)&local_20);
    android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
    if (DAT_00026128 != (BnUsbHostNotifier *)0x0) {
      android::RefBase::decStrong(DAT_00026128 + *(int *)(*(int *)DAT_00026128 + -0xc));
    }
    DAT_00026128 = this;
    android::sp<usb::UsbHostNotifierItf>::~sp((sp<usb::UsbHostNotifierItf> *)&local_20);
    piVar3 = DAT_00026140;
    pcVar4 = *(code **)(*DAT_00026140 + 0x20);
    android::IInterface::asBinder();
    (*pcVar4)(piVar3,(sp *)&local_20);
    android::sp<android::IBinder>::~sp((sp<android::IBinder> *)&local_20);
  }
  return 0;
}
