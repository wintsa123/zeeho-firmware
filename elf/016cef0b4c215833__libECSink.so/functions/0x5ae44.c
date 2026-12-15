// 功能：析构 AudioSessionStopWorkItem 对象。
// 名称：~AudioSessionStopWorkItem
// 地址：0x5ae44
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionStopWorkItem::~AudioSessionStopWorkItem() */

AudioSessionStopWorkItem * __thiscall
AudioSessionStopWorkItem::~AudioSessionStopWorkItem(AudioSessionStopWorkItem *this)

{
  ~AudioSessionStopWorkItem(this);
  operator_delete(this);
  return this;
}
