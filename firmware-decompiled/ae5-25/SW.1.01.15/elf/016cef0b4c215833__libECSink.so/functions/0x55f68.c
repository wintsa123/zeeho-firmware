// 功能：析构 VideoSessionStopWorkItem 对象。
// 名称：~VideoSessionStopWorkItem
// 地址：0x55f68
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionStopWorkItem::~VideoSessionStopWorkItem() */

VideoSessionStopWorkItem * __thiscall
VideoSessionStopWorkItem::~VideoSessionStopWorkItem(VideoSessionStopWorkItem *this)

{
  ~VideoSessionStopWorkItem(this);
  operator_delete(this);
  return this;
}
