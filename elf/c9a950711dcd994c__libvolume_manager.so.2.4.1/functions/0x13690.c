// 功能：SPVolumeImpl：读取 MbrPath。
// 名称：getMbrPath
// 地址：0x13690
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeImpl::getMbrPath() */

undefined4 __thiscall sp_volume::SPVolumeImpl::getMbrPath(SPVolumeImpl *this)

{
  return *(undefined4 *)(this + 0x24);
}
