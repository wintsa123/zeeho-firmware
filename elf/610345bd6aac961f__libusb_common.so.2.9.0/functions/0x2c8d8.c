// 功能：析构 BpUsbManager 对象。
// 名称：~BpUsbManager
// 地址：0x2c8d8
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002c882) */
/* WARNING: Removing unreachable block (ram,0x0002c87c) */
/* WARNING: Removing unreachable block (ram,0x0002c88c) */
/* usb::BpUsbManager::~BpUsbManager() */

BpUsbManager * __thiscall usb::BpUsbManager::~BpUsbManager(BpUsbManager *this)

{
  *(undefined4 *)this = 0x45528;
  *(undefined4 *)(this + 0x14) = 0x4560c;
  *(undefined4 *)(this + 4) = 0x455dc;
  android::BpInterface<usb::IUsbManager>::~BpInterface((BpInterface<usb::IUsbManager> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
