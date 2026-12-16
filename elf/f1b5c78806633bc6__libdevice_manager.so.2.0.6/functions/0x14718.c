// 功能：将调用转交给 freeDevice。
// 名称：freeDevice
// 地址：0x14718
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerImpl::freeDevice(sp_device::SPDevice*) */

void __thiscall
sp_device::SPDeviceManagerImpl::freeDevice(SPDeviceManagerImpl *this,SPDevice *param_1)

{
  freeDevice(this + *(int *)(*(int *)this + -0x24),param_1);
  return;
}
