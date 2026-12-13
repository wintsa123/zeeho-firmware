// 功能：析构 AudioSessionStartWorkItem 对象。
// 名称：~AudioSessionStartWorkItem
// 地址：0x5ad9c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionStartWorkItem::~AudioSessionStartWorkItem() */

AudioSessionStartWorkItem * __thiscall
AudioSessionStartWorkItem::~AudioSessionStartWorkItem(AudioSessionStartWorkItem *this)

{
  ~AudioSessionStartWorkItem(this);
  operator_delete(this);
  return this;
}
