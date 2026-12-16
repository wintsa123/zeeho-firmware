// 功能：ECCallback：处理 PhoneAudioStart 事件。
// 名称：onPhoneAudioStart
// 地址：0x43068
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAudioStart(CarbitECSDK::ECAudioType, CarbitECSDK::ECAudioInfo
   const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAudioStart
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)ECSDKAudioManager::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004307e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x2c))(piVar1,param_2,param_3);
  return;
}
