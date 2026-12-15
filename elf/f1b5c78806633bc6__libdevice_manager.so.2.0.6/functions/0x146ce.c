// 功能：将调用转交给 HWControllerPath。
// 名称：HWControllerPath
// 地址：0x146ce
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_device::SPDeviceManagerImpl::HWControllerPath(int, int, char*) */

void __thiscall
sp_device::SPDeviceManagerImpl::HWControllerPath
          (SPDeviceManagerImpl *this,int param_1,int param_2,char *param_3)

{
  HWControllerPath(this + *(int *)(*(int *)this + -0x28),param_1,param_2,param_3);
  return;
}
