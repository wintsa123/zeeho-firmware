// 功能：实现 WebRtcVad_CalcVad32khz：处理相关业务逻辑；调用 WebRtcVad_Downsampling、WebRtcVad_CalcVad8khz，读写参数对象字段。
// 名称：WebRtcVad_CalcVad32khz
// 地址：0x2ac70
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcVad_CalcVad32khz(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_5b8 [480];
  undefined1 auStack_3d8 [964];

  WebRtcVad_Downsampling(param_2,auStack_3d8,param_1 + 0xc,param_3);
  WebRtcVad_Downsampling(auStack_3d8,auStack_5b8,param_1 + 4,(param_3 << 0xf) >> 0x10);
  WebRtcVad_CalcVad8khz(param_1,auStack_5b8,(param_3 << 0xf) >> 0x11);
  return;
}
