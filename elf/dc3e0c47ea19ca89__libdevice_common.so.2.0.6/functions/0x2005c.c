// 功能：将调用转交给 detach。
// 名称：detach
// 地址：0x2005c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManagerNotifierProxy::detach(android::sp<device::DeviceItf>
   const&) */

void __thiscall
device::DeviceManagerNotifierProxy::detach(DeviceManagerNotifierProxy *this,sp *param_1)

{
  detach((sp *)(this + *(int *)(*(int *)this + -0x14)));
  return;
}
