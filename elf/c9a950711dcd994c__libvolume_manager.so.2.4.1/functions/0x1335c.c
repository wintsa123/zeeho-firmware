// 功能：将调用转交给 RegisterCallback。
// 名称：RegisterCallback
// 地址：0x1335c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to
   sp_volume::SPVolumeManagerImpl::RegisterCallback(sp_volume::SPVolumeManagerCallback*) */

void __thiscall
sp_volume::SPVolumeManagerImpl::RegisterCallback
          (SPVolumeManagerImpl *this,SPVolumeManagerCallback *param_1)

{
  RegisterCallback(this + *(int *)(*(int *)this + -0xc),param_1);
  return;
}
