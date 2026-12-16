// 功能：析构 SPVolumeManagerCallbackWapper 对象。
// 名称：~SPVolumeManagerCallbackWapper
// 地址：0x13a0c
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerCallbackWapper::~SPVolumeManagerCallbackWapper() */

SPVolumeManagerCallbackWapper * __thiscall
sp_volume::SPVolumeManagerCallbackWapper::~SPVolumeManagerCallbackWapper
          (SPVolumeManagerCallbackWapper *this)

{
  ~SPVolumeManagerCallbackWapper(this);
  operator_delete(this,0x28);
  return this;
}
