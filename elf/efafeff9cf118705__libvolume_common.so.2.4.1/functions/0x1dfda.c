// 功能：析构 BnVolumeManager 对象。
// 名称：~BnVolumeManager
// 地址：0x1dfda
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BnVolumeManager::~BnVolumeManager() */

BnVolumeManager * __thiscall volume::BnVolumeManager::~BnVolumeManager(BnVolumeManager *this)

{
  ~BnVolumeManager(this);
  operator_delete(this,0x60);
  return this;
}
