// 功能：读取噪声抑制器的先验语音概率，未初始化或空实例时返回 -1.0。
// 名称：WebRtcNs_prior_speech_probability
// 地址：0x87700
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcNs_prior_speech_probability(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0xfa4) == 0)) {
    return 0xbf800000;
  }
  return *(undefined4 *)(param_1 + 0x2a20);
}
