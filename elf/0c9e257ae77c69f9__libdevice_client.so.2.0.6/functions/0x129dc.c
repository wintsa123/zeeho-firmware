// 功能：将调用转交给 parents。
// 名称：parents
// 地址：0x129dc
// 组件：libdevice_client.so.2.0.6
// 反编译器：Ghidra 12.2

/* virtual thunk to device::DeviceManager::parents(android::String8 const&) */

void __thiscall device::DeviceManager::parents(DeviceManager *this,String8 *param_1)

{
  parents((String8 *)this);
  return;
}
