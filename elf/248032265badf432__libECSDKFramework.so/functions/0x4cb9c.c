// 功能：ECSDKAPPManagerImpl：处理 QueryVRTips。
// 名称：handleQueryVRTips
// 地址：0x4cb9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryVRTips(std::shared_ptr<AEvent> const&) */

void ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryVRTips(shared_ptr *param_1)

{
  int *piVar1;

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleQueryVRTips");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004cbbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x158))();
  return;
}
