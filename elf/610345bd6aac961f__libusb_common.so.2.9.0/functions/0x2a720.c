// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a720
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a6cc) */
/* WARNING: Removing unreachable block (ram,0x0002a6b8) */
/* WARNING: Removing unreachable block (ram,0x0002a6b2) */
/* WARNING: Removing unreachable block (ram,0x0002a6c2) */
/* WARNING: Removing unreachable block (ram,0x0002a6d6) */
/* android::BpInterface<usb::IUsbManager>::~BpInterface() */

BpInterface<usb::IUsbManager> * __thiscall
android::BpInterface<usb::IUsbManager>::~BpInterface(BpInterface<usb::IUsbManager> *this)

{
  *(undefined4 *)this = 0x44578;
  *(undefined4 *)(this + 0x14) = 0x4465c;
  *(undefined4 *)(this + 4) = 0x4462c;
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  usb::IUsbManager::~IUsbManager((IUsbManager *)this);
  return this;
}
