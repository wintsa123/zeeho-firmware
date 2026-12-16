// 功能：析构 UsbHostNotifierDeathRecipient 对象。
// 名称：~UsbHostNotifierDeathRecipient
// 地址：0x2acac
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002ac9a) */
/* WARNING: Removing unreachable block (ram,0x0002ac88) */
/* WARNING: Removing unreachable block (ram,0x0002ac90) */
/* WARNING: Removing unreachable block (ram,0x0002ac7c) */
/* usb::UsbHostNotifierDeathRecipient::~UsbHostNotifierDeathRecipient() */

UsbHostNotifierDeathRecipient * __thiscall
usb::UsbHostNotifierDeathRecipient::~UsbHostNotifierDeathRecipient
          (UsbHostNotifierDeathRecipient *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::sp<usb::BnUsbManager>::~sp((sp<usb::BnUsbManager> *)(this + 4));
  android::IBinder::DeathRecipient::~DeathRecipient((DeathRecipient *)this);
  return this;
}
