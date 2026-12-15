// 功能：构造 RecordWorkItem 对象。
// 名称：RecordWorkItem
// 地址：0x5caf0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* RecordWorkItem::RecordWorkItem(OALAudioSource*) */

RecordWorkItem * __thiscall
RecordWorkItem::RecordWorkItem(RecordWorkItem *this,OALAudioSource *param_1)

{
  OALWorkItem::OALWorkItem((OALWorkItem *)this);
  *(undefined ***)this = &PTR__RecordWorkItem_00074d08;
  *(OALAudioSource **)(this + 4) = param_1;
  std::mutex::mutex((mutex *)(this + 8));
  return this;
}
