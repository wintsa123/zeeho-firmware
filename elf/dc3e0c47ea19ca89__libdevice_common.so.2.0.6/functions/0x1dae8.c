// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1dae8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001dacc) */
/* WARNING: Removing unreachable block (ram,0x0001daba) */
/* WARNING: Removing unreachable block (ram,0x0001dab2) */
/* WARNING: Removing unreachable block (ram,0x0001dac4) */
/* WARNING: Removing unreachable block (ram,0x0001dad4) */
/* android::BpInterface<device::IDeviceManager>::~BpInterface() */

BpInterface<device::IDeviceManager> * __thiscall
android::BpInterface<device::IDeviceManager>::~BpInterface
          (BpInterface<device::IDeviceManager> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[7];
  *(int *)(this + 4) = in_r1[8];
  android::BpRefBase::~BpRefBase((BpRefBase *)(this + 4));
  device::IDeviceManager::~IDeviceManager((IDeviceManager *)this);
  return this;
}
