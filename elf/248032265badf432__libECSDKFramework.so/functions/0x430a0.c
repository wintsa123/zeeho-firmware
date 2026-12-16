// 功能：ECCallback：处理 PhoneAudioSetVolume 事件。
// 名称：onPhoneAudioSetVolume
// 地址：0x430a0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAudioSetVolume(CarbitECSDK::ECAudioType, unsigned int) */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAudioSetVolume
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;

  piVar1 = (int *)ECSDKAudioManager::getInstance();
                    /* WARNING: Could not recover jumptable at 0x000430b6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x3c))(piVar1,param_2,param_3);
  return;
}
