// 功能：把 48 kHz 下行 PCM 重采样为 8 kHz，并在 30 ms（0x3c0 样本）时处理第二段。
// 名称：lib_resample_pcm_48_to_8
// 地址：0x91c4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_resample_pcm_48_to_8(int param_1,int param_2,int param_3)

{
  WebRtcSpl_Resample48khzTo8khz(param_1,param_2,&DAT_0017aed0,&DAT_0017a350);
  if (param_3 == 0x3c0) {
    WebRtcSpl_Resample48khzTo8khz(param_1 + 0x3c0,param_2 + 0xa0,&DAT_0017aed0,&DAT_0017a350);
    return 0;
  }
  return 0;
}
