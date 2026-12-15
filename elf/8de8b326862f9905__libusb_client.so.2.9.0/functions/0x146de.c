// 功能：构造 wp 对象。
// 名称：wp<usb::UsbManagerDeathNotifier>
// 地址：0x146de
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

/* android::wp<android::IBinder::DeathRecipient>::wp<usb::UsbManagerDeathNotifier>(usb::UsbManagerDeathNotifier*)
    */

wp<android::IBinder::DeathRecipient> * __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<usb::UsbManagerDeathNotifier>
          (wp<android::IBinder::DeathRecipient> *this,UsbManagerDeathNotifier *param_1)

{
  undefined4 uVar1;

  *(UsbManagerDeathNotifier **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  if (param_1 != (UsbManagerDeathNotifier *)0x0) {
    uVar1 = android::RefBase::createWeak(param_1 + *(int *)(*(int *)param_1 + -0xc));
    *(undefined4 *)(this + 4) = uVar1;
  }
  return this;
}
