// 功能：将调用转交给 UnregisterCallback。
// 名称：UnregisterCallback
// 地址：0x13164
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to
   sp_volume::SPVolumeManagerImpl::UnregisterCallback(sp_volume::SPVolumeManagerCallback*) */

void __thiscall
sp_volume::SPVolumeManagerImpl::UnregisterCallback
          (SPVolumeManagerImpl *this,SPVolumeManagerCallback *param_1)

{
  UnregisterCallback((SPVolumeManagerCallback *)(this + *(int *)(*(int *)this + -0x10)));
  return;
}
