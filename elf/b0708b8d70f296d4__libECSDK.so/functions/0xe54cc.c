// 功能：通过过程链接表转发对 CarbitECSDK::DeviceManager::push 的调用。
// 名称：push
// 地址：0xe54cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
CarbitECSDK::DeviceManager::push(DeviceManager *this,string *param_1,string *param_2)

{
  push(this,param_1,param_2);
  return;
}
