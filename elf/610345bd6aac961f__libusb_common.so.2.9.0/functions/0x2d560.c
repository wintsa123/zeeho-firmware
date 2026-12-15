// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2d560
// 组件：libusb_common.so.2.9.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002d544) */
/* WARNING: Removing unreachable block (ram,0x0002d532) */
/* WARNING: Removing unreachable block (ram,0x0002d52a) */
/* WARNING: Removing unreachable block (ram,0x0002d53c) */
/* WARNING: Removing unreachable block (ram,0x0002d54c) */
/* android::BpInterface<usb::IUsbManagerNotifier>::~BpInterface() */

BpInterface<usb::IUsbManagerNotifier> * __thiscall
android::BpInterface<usb::IUsbManagerNotifier>::~BpInterface
          (BpInterface<usb::IUsbManagerNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  usb::IUsbManagerNotifier::~IUsbManagerNotifier((IUsbManagerNotifier *)this);
  return this;
}
