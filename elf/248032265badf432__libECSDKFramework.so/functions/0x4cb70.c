// 功能：ECSDKAPPManagerImpl：处理 QueryWeather。
// 名称：handleQueryWeather
// 地址：0x4cb70
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryWeather(std::shared_ptr<AEvent> const&) */

void ECSDKFrameWork::ECSDKAPPManagerImpl::handleQueryWeather(shared_ptr *param_1)

{
  int *piVar1;

  ecLog(0x10,1,"DEBUG","[ECSDKAPPManagerImpl]:handleQueryWeather");
  piVar1 = (int *)CarbitECSDK::ECSDK::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004cb90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x154))();
  return;
}
