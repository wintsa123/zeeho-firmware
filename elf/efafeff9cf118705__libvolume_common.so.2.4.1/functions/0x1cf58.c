// 功能：构造 BpVolumeManager 对象。
// 名称：BpVolumeManager
// 地址：0x1cf58
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* volume::BpVolumeManager::BpVolumeManager(android::sp<android::IBinder> const&) */

BpVolumeManager * __thiscall
volume::BpVolumeManager::BpVolumeManager(BpVolumeManager *this,sp *param_1)

{
  android::RefBase::RefBase((RefBase *)(this + 0x14));
  android::BpInterface<volume::IVolumeManager>::BpInterface
            ((BpInterface<volume::IVolumeManager> *)this,(sp *)&PTR_DAT_00032ec0);
  *(undefined4 *)this = 0x33034;
  *(undefined4 *)(this + 0x14) = 0x330a0;
  *(undefined4 *)(this + 4) = 0x33070;
  return this;
}
