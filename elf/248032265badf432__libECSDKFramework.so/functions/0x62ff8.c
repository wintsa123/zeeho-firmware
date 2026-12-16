// 功能：ECSDKHelper::transferAudioType，把音频类型枚举映射为对外值。
// 名称：transferAudioType
// 地址：0x62ff8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKHelper::transferAudioType(CarbitECSDK::ECAudioType) */

undefined4 ECSDKHelper::transferAudioType(int param_1)

{
  if (param_1 - 2U < 3) {
    return *(undefined4 *)(&DAT_00085328 + (param_1 - 2U) * 4);
  }
  return 1;
}
