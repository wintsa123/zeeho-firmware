// 功能：通过过程链接表转发对 audio::SPAudioRecord::create 的调用。
// 名称：create
// 地址：0x1744c
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void audio::SPAudioRecord::create
               (char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  create(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}
