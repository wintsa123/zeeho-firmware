// 功能：析构 VideoSessionStopWorkItem 对象。
// 名称：~VideoSessionStopWorkItem
// 地址：0x55f34
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionStopWorkItem::~VideoSessionStopWorkItem() */

VideoSessionStopWorkItem * __thiscall
VideoSessionStopWorkItem::~VideoSessionStopWorkItem(VideoSessionStopWorkItem *this)

{
  *(undefined ***)this = &PTR__VideoSessionStopWorkItem_000746f0;
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
