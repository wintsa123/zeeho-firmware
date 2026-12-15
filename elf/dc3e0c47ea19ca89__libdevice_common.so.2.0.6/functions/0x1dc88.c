// 功能：析构 BnInterface 对象。
// 名称：~BnInterface
// 地址：0x1dc88
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to android::BnInterface<device::IDeviceManager>::~BnInterface() */

void __thiscall
android::BnInterface<device::IDeviceManager>::~BnInterface
          (BnInterface<device::IDeviceManager> *this)

{
  ~BnInterface(this + *(int *)(*(int *)this + -0xc));
  return;
}
