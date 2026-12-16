// 功能：将调用转交给 detach。
// 名称：detach
// 地址：0x152d2
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerCallbackWapper::detach(android::sp<device::DeviceItf>
   const&) */

void __thiscall
sp_device::SPDeviceManagerCallbackWapper::detach(SPDeviceManagerCallbackWapper *this,sp *param_1)

{
  detach(this + *(int *)(*(int *)this + -0x14),param_1);
  return;
}
