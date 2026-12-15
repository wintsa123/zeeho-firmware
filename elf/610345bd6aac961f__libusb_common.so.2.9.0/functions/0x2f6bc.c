// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2f6bc
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002f668) */
/* WARNING: Removing unreachable block (ram,0x0002f654) */
/* WARNING: Removing unreachable block (ram,0x0002f64e) */
/* WARNING: Removing unreachable block (ram,0x0002f65e) */
/* WARNING: Removing unreachable block (ram,0x0002f672) */
/* android::BpInterface<usb::IUsbDeviceNotifier>::~BpInterface() */

BpInterface<usb::IUsbDeviceNotifier> * __thiscall
android::BpInterface<usb::IUsbDeviceNotifier>::~BpInterface
          (BpInterface<usb::IUsbDeviceNotifier> *this)

{
  *(undefined4 *)this = 0x47388;
  *(undefined4 *)(this + 0x14) = 0x473e0;
  *(undefined4 *)(this + 4) = 0x473b0;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  usb::IUsbDeviceNotifier::~IUsbDeviceNotifier((IUsbDeviceNotifier *)this);
  return this;
}
