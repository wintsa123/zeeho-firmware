// 功能：析构 IVolumeManager 对象。
// 名称：~IVolumeManager
// 地址：0x1cda2
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::IVolumeManager::~IVolumeManager() */

IVolumeManager * __thiscall volume::IVolumeManager::~IVolumeManager(IVolumeManager *this)

{
  ~IVolumeManager(this);
  operator_delete(this,0xc);
  return this;
}
