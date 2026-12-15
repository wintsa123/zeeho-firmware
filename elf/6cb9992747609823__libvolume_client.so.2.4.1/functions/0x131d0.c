// 功能：析构 VolumeManager 对象。
// 名称：~VolumeManager
// 地址：0x131d0
// 组件：libvolume_client.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::VolumeManager::~VolumeManager() */

VolumeManager * __thiscall volume::VolumeManager::~VolumeManager(VolumeManager *this)

{
  ~VolumeManager(this);
  operator_delete(this,0x10);
  return this;
}
