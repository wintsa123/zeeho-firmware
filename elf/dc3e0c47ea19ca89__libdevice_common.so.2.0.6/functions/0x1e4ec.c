// 功能：将调用转交给 dump。
// 名称：dump
// 地址：0x1e4ec
// 组件：libdevice_common.so.2.0.6
// 反编译器：Ghidra 12.2

/* non-virtual thunk to device::BnDeviceManager::dump(int, android::Vector<android::String16>
   const&) */

void __thiscall device::BnDeviceManager::dump(BnDeviceManager *this,int param_1,Vector *param_2)

{
  dump(this + -4,param_1,param_2);
  return;
}
