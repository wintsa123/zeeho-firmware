// 功能：将调用转交给 HWControllerPath。
// 名称：HWControllerPath
// 地址：0x12a08
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManager::HWControllerPath(unsigned int, unsigned int) */

void __thiscall
device::DeviceManager::HWControllerPath(DeviceManager *this,uint param_1,uint param_2)

{
  HWControllerPath((uint)this,param_1 + *(int *)(*(int *)param_1 + -0x24));
  return;
}
