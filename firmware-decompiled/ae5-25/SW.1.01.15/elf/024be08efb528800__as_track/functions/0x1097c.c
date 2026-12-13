// 功能：通过过程链接表转发对 AudioCreator::createAudioTrack 的调用。
// 名称：createAudioTrack
// 地址：0x1097c
// 组件：as_track
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AudioCreator::createAudioTrack(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  createAudioTrack(param_1,param_2,param_3,param_4,param_5);
  return;
}
