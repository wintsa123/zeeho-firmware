// 功能：通过过程链接表转发对 AudioSessionStartWorkItem::AudioSessionStartWorkItem 的调用。
// 名称：AudioSessionStartWorkItem
// 地址：0x4b4dc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
AudioSessionStartWorkItem::AudioSessionStartWorkItem
          (AudioSessionStartWorkItem *this,OALAudioSink *param_1,int param_2,int param_3,int param_4
          )

{
  AudioSessionStartWorkItem(this,param_1,param_2,param_3,param_4);
  return;
}
