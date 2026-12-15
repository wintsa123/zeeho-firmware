// 功能：析构 BpUsbDeviceNotifier 对象。
// 名称：~BpUsbDeviceNotifier
// 地址：0x2fdf8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002fd9c) */
/* WARNING: Removing unreachable block (ram,0x0002fd8a) */
/* WARNING: Removing unreachable block (ram,0x0002fd82) */
/* WARNING: Removing unreachable block (ram,0x0002fd94) */
/* WARNING: Removing unreachable block (ram,0x0002fd76) */
/* usb::BpUsbDeviceNotifier::~BpUsbDeviceNotifier() */

BpUsbDeviceNotifier * __thiscall
usb::BpUsbDeviceNotifier::~BpUsbDeviceNotifier(BpUsbDeviceNotifier *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<usb::IUsbDeviceNotifier>::~BpInterface
            ((BpInterface<usb::IUsbDeviceNotifier> *)this);
  return this;
}
