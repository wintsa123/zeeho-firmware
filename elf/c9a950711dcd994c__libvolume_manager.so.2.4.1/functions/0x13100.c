// 功能：将调用转交给 freeVolume。
// 名称：freeVolume
// 地址：0x13100
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerImpl::freeVolume(sp_volume::SPVolume*) */

void __thiscall
sp_volume::SPVolumeManagerImpl::freeVolume(SPVolumeManagerImpl *this,SPVolume *param_1)

{
  freeVolume(this + *(int *)(*(int *)this + -0x24),param_1);
  return;
}
