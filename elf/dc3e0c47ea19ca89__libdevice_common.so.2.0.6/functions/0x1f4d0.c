// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1f4d0
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001f4b4) */
/* WARNING: Removing unreachable block (ram,0x0001f4a2) */
/* WARNING: Removing unreachable block (ram,0x0001f49a) */
/* WARNING: Removing unreachable block (ram,0x0001f4ac) */
/* WARNING: Removing unreachable block (ram,0x0001f4bc) */
/* android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface() */

BpInterface<device::IDeviceManagerNotifier> * __thiscall
android::BpInterface<device::IDeviceManagerNotifier>::~BpInterface
          (BpInterface<device::IDeviceManagerNotifier> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  device::IDeviceManagerNotifier::~IDeviceManagerNotifier((IDeviceManagerNotifier *)this);
  return this;
}
