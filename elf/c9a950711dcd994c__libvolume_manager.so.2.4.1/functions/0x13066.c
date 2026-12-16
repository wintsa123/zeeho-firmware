// 功能：SPVolumeManagerImpl：设置 ConfigFile。
// 名称：setConfigFile
// 地址：0x13066
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to sp_volume::SPVolumeManagerImpl::setConfigFile(char const*) */

void __thiscall
sp_volume::SPVolumeManagerImpl::setConfigFile(SPVolumeManagerImpl *this,char *param_1)

{
  setConfigFile((char *)(this + *(int *)(*(int *)this + -0x28)));
  return;
}
