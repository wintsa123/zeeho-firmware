// 功能：析构 BnDeviceManager 对象。
// 名称：~BnDeviceManager
// 地址：0x1f078
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::BnDeviceManager::~BnDeviceManager() */

void __thiscall device::BnDeviceManager::~BnDeviceManager(BnDeviceManager *this)

{
  ~BnDeviceManager(this + *(int *)(*(int *)this + -0xc));
  return;
}
