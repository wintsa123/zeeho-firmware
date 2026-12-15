// 功能：通过过程链接表转发对 CarbitECSDK::EventManager::postEvent 的调用。
// 名称：postEvent
// 地址：0xe4ec0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall CarbitECSDK::EventManager::postEvent(EventManager *this,shared_ptr *param_1)

{
  postEvent(this,param_1);
  return;
}
