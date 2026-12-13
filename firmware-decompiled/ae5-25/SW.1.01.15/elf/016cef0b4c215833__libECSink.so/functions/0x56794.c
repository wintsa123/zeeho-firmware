// 功能：析构 VideoSessionDataAvailableWorkItem 对象。
// 名称：~VideoSessionDataAvailableWorkItem
// 地址：0x56794
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionDataAvailableWorkItem::~VideoSessionDataAvailableWorkItem() */

VideoSessionDataAvailableWorkItem * __thiscall
VideoSessionDataAvailableWorkItem::~VideoSessionDataAvailableWorkItem
          (VideoSessionDataAvailableWorkItem *this)

{
  *(undefined ***)this = &PTR__VideoSessionDataAvailableWorkItem_000746dc;
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
