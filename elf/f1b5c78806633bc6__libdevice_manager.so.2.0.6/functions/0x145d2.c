// 功能：将调用转交给 shutdown。
// 名称：shutdown
// 地址：0x145d2
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerImpl::shutdown() */

void __thiscall sp_device::SPDeviceManagerImpl::shutdown(SPDeviceManagerImpl *this)

{
  shutdown(this + *(int *)(*(int *)this + -0x18));
  return;
}
