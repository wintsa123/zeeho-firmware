// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x1db22
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BpInterface<device::IDeviceManager>::~BpInterface() */

void __thiscall
android::BpInterface<device::IDeviceManager>::~BpInterface
          (BpInterface<device::IDeviceManager> *this)

{
  ~BpInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
