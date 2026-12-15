// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2a718
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a6fc) */
/* WARNING: Removing unreachable block (ram,0x0002a6ea) */
/* WARNING: Removing unreachable block (ram,0x0002a6e2) */
/* WARNING: Removing unreachable block (ram,0x0002a6f4) */
/* WARNING: Removing unreachable block (ram,0x0002a704) */
/* android::BpInterface<usb::IUsbManager>::~BpInterface() */

BpInterface<usb::IUsbManager> * __thiscall
android::BpInterface<usb::IUsbManager>::~BpInterface(BpInterface<usb::IUsbManager> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  usb::IUsbManager::~IUsbManager((IUsbManager *)this);
  return this;
}
