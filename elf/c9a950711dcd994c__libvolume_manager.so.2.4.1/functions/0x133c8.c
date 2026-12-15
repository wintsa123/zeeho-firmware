// 功能：将调用转交给 getVolume。
// 名称：getVolume
// 地址：0x133c8
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerImpl::getVolume(unsigned int) */

void __thiscall sp_volume::SPVolumeManagerImpl::getVolume(SPVolumeManagerImpl *this,uint param_1)

{
  getVolume((uint)(this + *(int *)(*(int *)this + -0x20)));
  return;
}
