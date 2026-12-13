// 功能：通过过程链接表转发对 OALAudioSource::OALAudioSource 的调用。
// 名称：OALAudioSource
// 地址：0x4cb8c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
OALAudioSource::OALAudioSource
          (OALAudioSource *this,ECIntegration *param_1,AudioSourceConfig *param_2,
          shared_ptr *param_3)

{
  OALAudioSource(this,param_1,param_2,param_3);
  return;
}
