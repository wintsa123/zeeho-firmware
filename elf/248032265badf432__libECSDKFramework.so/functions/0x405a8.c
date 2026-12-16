// 功能：ECAudioPlayBuffer：启用 AudioDelay。
// 名称：enableAudioDelay
// 地址：0x405a8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECSDKFrameWork::ECAudioPlayBuffer::enableAudioDelay(bool, unsigned int) */

void ECSDKFrameWork::ECAudioPlayBuffer::enableAudioDelay(bool param_1,uint param_2)

{
  (*(code *)&LAB_0003d004)(*(undefined4 *)(param_1 + 0x70));
  return;
}
