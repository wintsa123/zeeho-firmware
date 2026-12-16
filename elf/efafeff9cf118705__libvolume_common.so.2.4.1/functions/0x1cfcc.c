// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1cfcc
// 组件：libvolume_common.so.2.4.1
// 反编译器：Ghidra 12.2

/* android::BpInterface<volume::IVolumeManager>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<volume::IVolumeManager>::BpInterface(sp *param_1)

{
  volume::IVolumeManager::IVolumeManager((IVolumeManager *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_000325a0);
  *(undefined4 *)param_1 = 0x325bc;
  *(undefined4 *)(param_1 + 0x14) = 0x32628;
  *(undefined4 *)(param_1 + 4) = 0x325f8;
  return param_1;
}
