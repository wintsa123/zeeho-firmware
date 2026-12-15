// 功能：析构 BpUsbManager 对象。
// 名称：~BpUsbManager
// 地址：0x2c920
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002c8c4) */
/* WARNING: Removing unreachable block (ram,0x0002c8b2) */
/* WARNING: Removing unreachable block (ram,0x0002c8aa) */
/* WARNING: Removing unreachable block (ram,0x0002c8bc) */
/* WARNING: Removing unreachable block (ram,0x0002c89e) */
/* usb::BpUsbManager::~BpUsbManager() */

BpUsbManager * __thiscall usb::BpUsbManager::~BpUsbManager(BpUsbManager *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<usb::IUsbManager>::~BpInterface((BpInterface<usb::IUsbManager> *)this);
  return this;
}
