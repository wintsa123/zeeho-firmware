// 功能：将调用转交给 attach。
// 名称：attach
// 地址：0x1527a
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerCallbackWapper::attach(android::sp<device::DeviceItf>
   const&) */

void __thiscall
sp_device::SPDeviceManagerCallbackWapper::attach(SPDeviceManagerCallbackWapper *this,sp *param_1)

{
  attach(this + *(int *)(*(int *)this + -0x10),param_1);
  return;
}
