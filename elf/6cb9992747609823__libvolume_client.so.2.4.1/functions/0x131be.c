// 功能：析构 VolumeManager 对象。
// 名称：~VolumeManager
// 地址：0x131be
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManager::~VolumeManager() */

void __thiscall volume::VolumeManager::~VolumeManager(VolumeManager *this)

{
  ~VolumeManager(this + *(int *)(*(int *)this + -0x2c));
  return;
}
