// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1dc78
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001dc5c) */
/* WARNING: Removing unreachable block (ram,0x0001dc4a) */
/* WARNING: Removing unreachable block (ram,0x0001dc42) */
/* WARNING: Removing unreachable block (ram,0x0001dc54) */
/* WARNING: Removing unreachable block (ram,0x0001dc64) */
/* android::BnInterface<device::IDeviceManager>::~BnInterface() */

BnInterface<device::IDeviceManager> * __thiscall
android::BnInterface<device::IDeviceManager>::~BnInterface
          (BnInterface<device::IDeviceManager> *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[9];
  *(int *)(this + 4) = in_r1[10];
  android::BBinder::~BBinder((BBinder *)(this + 4));
  device::IDeviceManager::~IDeviceManager((IDeviceManager *)this);
  return this;
}
