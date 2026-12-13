// 功能：构造 AudioSessionStartWorkItem 对象。
// 名称：AudioSessionStartWorkItem
// 地址：0x5a208
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionStartWorkItem::AudioSessionStartWorkItem(OALAudioSink*, int, int, int) */

AudioSessionStartWorkItem * __thiscall
AudioSessionStartWorkItem::AudioSessionStartWorkItem
          (AudioSessionStartWorkItem *this,OALAudioSink *param_1,int param_2,int param_3,int param_4
          )

{
  OALWorkItem::OALWorkItem((OALWorkItem *)this);
  *(undefined ***)this = &PTR__AudioSessionStartWorkItem_00074b14;
  *(OALAudioSink **)(this + 4) = param_1;
  *(int *)(this + 8) = param_2;
  *(int *)(this + 0xc) = param_3;
  *(int *)(this + 0x10) = param_4;
  return this;
}
