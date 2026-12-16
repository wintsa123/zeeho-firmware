// 功能：将调用转交给 getServerVersion。
// 名称：getServerVersion
// 地址：0x129e4
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManager::getServerVersion() */

void __thiscall volume::VolumeManager::getServerVersion(VolumeManager *this)

{
  getServerVersion(this);
  return;
}
