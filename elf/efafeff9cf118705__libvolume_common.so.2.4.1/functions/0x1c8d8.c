// 功能：BpVolumeManager：读取 音量。
// 名称：getVolume
// 地址：0x1c8d8
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManager::getVolume(unsigned int) */

BpVolumeManager * __thiscall volume::BpVolumeManager::getVolume(BpVolumeManager *this,uint param_1)

{
  Parcel aPStack_78 [48];
  Parcel aPStack_48 [48];

  android::Parcel::Parcel(aPStack_78);
  android::Parcel::Parcel(aPStack_48);
  IVolumeManager::getInterfaceDescriptor();
  android::Parcel::writeInterfaceToken((String16 *)aPStack_78);
  android::Parcel::writeInt32((int)aPStack_78);
  (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(int **)(param_1 + 8),6,aPStack_78,aPStack_48,0);
  android::Parcel::readExceptionCode();
  deserializeVolume((Parcel *)this);
  android::Parcel::~Parcel(aPStack_48);
  android::Parcel::~Parcel(aPStack_78);
  return this;
}
