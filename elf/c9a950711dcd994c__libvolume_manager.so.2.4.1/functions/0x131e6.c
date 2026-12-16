// 功能：析构 SPVolumeManagerCallback 对象。
// 名称：~SPVolumeManagerCallback
// 地址：0x131e6
// 组件：libvolume_manager.so.2.4.1
// 反编译器：Ghidra 12.2

/* sp_volume::SPVolumeManagerCallback::~SPVolumeManagerCallback() */

SPVolumeManagerCallback * __thiscall
sp_volume::SPVolumeManagerCallback::~SPVolumeManagerCallback(SPVolumeManagerCallback *this)

{
  ~SPVolumeManagerCallback(this);
  operator_delete(this,4);
  return this;
}
