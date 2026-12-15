// 功能：构造 BpInterface 对象。
// 名称：BpInterface
// 地址：0x1dd7c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* android::BpInterface<device::IDeviceManager>::BpInterface(android::sp<android::IBinder> const&)
    */

sp * android::BpInterface<device::IDeviceManager>::BpInterface(sp *param_1)

{
  device::IDeviceManager::IDeviceManager((IDeviceManager *)param_1);
  android::BpRefBase::BpRefBase((BpRefBase *)(param_1 + 4),(sp *)&PTR_DAT_0003256c);
  *(undefined4 *)param_1 = 0x32588;
  *(undefined4 *)(param_1 + 0x14) = 0x325f4;
  *(undefined4 *)(param_1 + 4) = 0x325c4;
  return param_1;
}
