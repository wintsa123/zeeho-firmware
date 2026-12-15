// 功能：通过过程链接表转发对 ECSDKFrameWork::CallBackEventManager::postEvent 的调用。
// 名称：postEvent
// 地址：0x3d184
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall
ECSDKFrameWork::CallBackEventManager::postEvent(CallBackEventManager *this,shared_ptr *param_1)

{
  postEvent(this,param_1);
  return;
}
