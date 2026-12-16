// 功能：ECCallback：处理 PhoneAudioData 事件。
// 名称：onPhoneAudioData
// 地址：0x43080
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onPhoneAudioData(CarbitECSDK::ECAudioType, void const*, unsigned int)
    */

void __thiscall
ECSDKFrameWork::ECCallback::onPhoneAudioData
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;

  piVar1 = (int *)ECSDKAudioManager::getInstance();
                    /* WARNING: Could not recover jumptable at 0x0004309e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x30))(piVar1,param_2,param_3,param_4);
  return;
}
