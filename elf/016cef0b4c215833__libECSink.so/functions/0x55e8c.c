// 功能：析构 VideoSessionStartWorkItem 对象。
// 名称：~VideoSessionStartWorkItem
// 地址：0x55e8c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionStartWorkItem::~VideoSessionStartWorkItem() */

VideoSessionStartWorkItem * __thiscall
VideoSessionStartWorkItem::~VideoSessionStartWorkItem(VideoSessionStartWorkItem *this)

{
  *(undefined ***)this = &PTR__VideoSessionStartWorkItem_00074704;
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
