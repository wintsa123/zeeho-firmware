// 功能：SPVolumeManagerCallbackWapper：设置 CB。
// 名称：setCB
// 地址：0x13a4c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerCallbackWapper::setCB(sp_volume::SPVolumeManagerCallback*) */

void __thiscall
sp_volume::SPVolumeManagerCallbackWapper::setCB
          (SPVolumeManagerCallbackWapper *this,SPVolumeManagerCallback *param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(this + 4));
  *(SPVolumeManagerCallback **)(this + 0x1c) = param_1;
  pthread_mutex_unlock((pthread_mutex_t *)(this + 4));
  return;
}
