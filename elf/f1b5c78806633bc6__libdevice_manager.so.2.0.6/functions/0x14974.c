// 功能：将调用转交给 RegisterCallback。
// 名称：RegisterCallback
// 地址：0x14974
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to
   sp_device::SPDeviceManagerImpl::RegisterCallback(sp_device::SPDeviceManagerCallback*) */

void __thiscall
sp_device::SPDeviceManagerImpl::RegisterCallback
          (SPDeviceManagerImpl *this,SPDeviceManagerCallback *param_1)

{
  RegisterCallback(this + *(int *)(*(int *)this + -0xc),param_1);
  return;
}
