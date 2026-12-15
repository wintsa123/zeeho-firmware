// 功能：SPVolumeImpl：读取 Uuid。
// 名称：getUuid
// 地址：0x13670
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getUuid() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getUuid(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 4);
}
