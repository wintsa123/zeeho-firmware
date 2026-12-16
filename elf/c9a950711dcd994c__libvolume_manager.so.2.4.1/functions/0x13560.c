// 功能：析构 SPVolumeManagerImpl 对象。
// 名称：~SPVolumeManagerImpl
// 地址：0x13560
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerImpl::~SPVolumeManagerImpl() */

SPVolumeManagerImpl * __thiscall
sp_volume::SPVolumeManagerImpl::~SPVolumeManagerImpl(SPVolumeManagerImpl *this)

{
  ~SPVolumeManagerImpl(this);
  operator_delete(this,0x10);
  return this;
}
