// 功能：构造 IVolumeManager 对象。
// 名称：IVolumeManager
// 地址：0x1cc40
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::IVolumeManager::IVolumeManager() */

IVolumeManager * __thiscall volume::IVolumeManager::IVolumeManager(IVolumeManager *this)

{
  android::IInterface::IInterface((IInterface *)this);
  *(undefined4 *)this = 0x32ef8;
  *(undefined4 *)(this + 4) = 0x32f44;
  return this;
}
