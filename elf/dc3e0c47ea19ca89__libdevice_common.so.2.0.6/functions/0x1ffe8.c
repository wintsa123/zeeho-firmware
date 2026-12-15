// 功能：将调用转交给 attach。
// 名称：attach
// 地址：0x1ffe8
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManagerNotifierProxy::attach(android::sp<device::DeviceItf>
   const&) */

void __thiscall
device::DeviceManagerNotifierProxy::attach(DeviceManagerNotifierProxy *this,sp *param_1)

{
  attach((sp *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
