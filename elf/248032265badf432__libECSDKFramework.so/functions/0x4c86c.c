// 功能：ECSDKAPPManagerImpl：处理 StopPhoneVR。
// 名称：handleStopPhoneVR
// 地址：0x4c86c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneVR(std::shared_ptr<AEvent> const&) */

void ECSDKFrameWork::ECSDKAPPManagerImpl::handleStopPhoneVR(shared_ptr *param_1)

{
  int *piVar1;

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleStopPhoneVR");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004c88a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x68))();
  return;
}
