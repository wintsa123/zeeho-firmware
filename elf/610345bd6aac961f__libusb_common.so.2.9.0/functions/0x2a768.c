// 功能：析构 IUsbManager 对象。
// 名称：~IUsbManager
// 地址：0x2a768
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a65a) */
/* WARNING: Removing unreachable block (ram,0x0002a660) */
/* usb::IUsbManager::~IUsbManager() */

IUsbManager * __thiscall usb::IUsbManager::~IUsbManager(IUsbManager *this)

{
  *(undefined4 *)this = 0x452fc;
  *(undefined4 *)(this + 4) = 0x453c0;
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
