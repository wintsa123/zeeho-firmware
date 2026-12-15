// 功能：ECCallback：处理 StartCarMicRecord 事件。
// 名称：onStartCarMicRecord
// 地址：0x430e0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECCallback::onStartCarMicRecord(CarbitECSDK::ECAudioInfo const&) */

void __thiscall
ECSDKFrameWork::ECCallback::onStartCarMicRecord(ECCallback *this,ECAudioInfo *param_1)

{
  int *piVar1;

  piVar1 = (int *)ECSDKAudioManager::getInstance();
                    /* WARNING: Could not recover jumptable at 0x000430f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x40))(piVar1,param_1);
  return;
}
