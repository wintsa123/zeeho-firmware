// 功能：通过过程链接表转发对 android::wp::wp 的调用。
// 名称：wp<usb::UsbManagerDeathNotifier>
// 地址：0x13ca8
// 组件：libusb_client.so.2.9.0
// 反编译器：Ghidra 12.2

void __thiscall
android::wp<android::IBinder::DeathRecipient>::wp<usb::UsbManagerDeathNotifier>
          (wp<android::IBinder::DeathRecipient> *this,UsbManagerDeathNotifier *param_1)

{
  wp<usb::UsbManagerDeathNotifier>(this,param_1);
  return;
}
