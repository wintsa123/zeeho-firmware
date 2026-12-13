// 功能：析构 AudioSessionStopWorkItem 对象。
// 名称：~AudioSessionStopWorkItem
// 地址：0x5ae10
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionStopWorkItem::~AudioSessionStopWorkItem() */

AudioSessionStopWorkItem * __thiscall
AudioSessionStopWorkItem::~AudioSessionStopWorkItem(AudioSessionStopWorkItem *this)

{
  *(undefined ***)this = &PTR__AudioSessionStopWorkItem_00074b00;
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
