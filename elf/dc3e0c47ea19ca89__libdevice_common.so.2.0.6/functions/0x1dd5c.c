// 功能：构造 BpDeviceManager 对象。
// 名称：BpDeviceManager
// 地址：0x1dd5c
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* device::BpDeviceManager::BpDeviceManager(android::sp<android::IBinder> const&) */

BpDeviceManager * __thiscall
device::BpDeviceManager::BpDeviceManager(BpDeviceManager *this,sp *param_1)

{
  undefined4 uVar1;
  int iVar2;

  android::BpInterface<device::IDeviceManager>::BpInterface
            ((BpInterface<device::IDeviceManager> *)this,param_1 + 4);
  iVar2 = *(int *)param_1;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = uVar1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 0x2c);
  return this;
}
