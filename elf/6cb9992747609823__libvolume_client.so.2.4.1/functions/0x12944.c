// 功能：将调用转交给 shutdown，不传入参数。
// 名称：shutdown
// 地址：0x12944
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* virtual thunk to volume::VolumeManager::shutdown() */

void __thiscall volume::VolumeManager::shutdown(VolumeManager *this)

{
  shutdown();
  return;
}
