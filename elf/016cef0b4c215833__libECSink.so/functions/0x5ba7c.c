// 功能：析构 AudioSessionDataAvailableWorkItem 对象。
// 名称：~AudioSessionDataAvailableWorkItem
// 地址：0x5ba7c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* AudioSessionDataAvailableWorkItem::~AudioSessionDataAvailableWorkItem() */

AudioSessionDataAvailableWorkItem * __thiscall
AudioSessionDataAvailableWorkItem::~AudioSessionDataAvailableWorkItem
          (AudioSessionDataAvailableWorkItem *this)

{
  *(undefined ***)this = &PTR__AudioSessionDataAvailableWorkItem_00074aec;
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
