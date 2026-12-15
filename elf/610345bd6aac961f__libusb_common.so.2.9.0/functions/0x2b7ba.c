// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x2b7ba
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::sp<usb::UsbManagerNotifierDeathRecipient>::sp(android::sp<usb::UsbManagerNotifierDeathRecipient>
   const&) */

sp<usb::UsbManagerNotifierDeathRecipient> * __thiscall
android::sp<usb::UsbManagerNotifierDeathRecipient>::sp
          (sp<usb::UsbManagerNotifierDeathRecipient> *this,sp *param_1)

{
  int *piVar1;

  piVar1 = *(int **)param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    android::RefBase::incStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  return this;
}
