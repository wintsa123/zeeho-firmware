// 功能：通过过程链接表转发对 ClientTrack::ClientTrack 的调用。
// 名称：ClientTrack
// 地址：0x10c74
// 组件：libaudio.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall
ClientTrack::ClientTrack
          (ClientTrack *this,char *param_1,int param_2,audio_decoder_parameter_t *param_3,
          int param_4)

{
  ClientTrack(this,param_1,param_2,param_3,param_4);
  return;
}
