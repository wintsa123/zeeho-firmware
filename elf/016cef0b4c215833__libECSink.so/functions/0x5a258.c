// 功能：构造 AudioSessionStopWorkItem 对象。
// 名称：AudioSessionStopWorkItem
// 地址：0x5a258
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionStopWorkItem::AudioSessionStopWorkItem(OALAudioSink*) */

AudioSessionStopWorkItem * __thiscall
AudioSessionStopWorkItem::AudioSessionStopWorkItem
          (AudioSessionStopWorkItem *this,OALAudioSink *param_1)

{
  OALWorkItem::OALWorkItem((OALWorkItem *)this);
  *(undefined ***)this = &PTR__AudioSessionStopWorkItem_00074b00;
  *(OALAudioSink **)(this + 4) = param_1;
  return this;
}
