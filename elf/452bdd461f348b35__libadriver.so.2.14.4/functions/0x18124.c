// 功能：通过过程链接表转发对 AudioFile_Seek 的调用。
// 名称：AudioFile_Seek
// 地址：0x18124
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

void AudioFile_Seek(void *param_1,longlong param_2,int param_3)

{
  AudioFile_Seek(param_1,param_2,param_3);
  return;
}
