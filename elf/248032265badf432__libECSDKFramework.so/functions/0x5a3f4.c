// 功能：将调用转交给 callECSDKEvent。
// 名称：callECSDKEvent
// 地址：0x5a3f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to
   ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent(std::shared_ptr<AEvent> const&) */

void __thiscall
ECSDKFrameWork::ECSDKCarInfoManagerImpl::callECSDKEvent
          (ECSDKCarInfoManagerImpl *this,shared_ptr *param_1)

{
  callECSDKEvent(this + -8,param_1);
  return;
}
