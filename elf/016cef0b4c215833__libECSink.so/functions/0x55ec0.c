// 功能：析构 VideoSessionStartWorkItem 对象。
// 名称：~VideoSessionStartWorkItem
// 地址：0x55ec0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* VideoSessionStartWorkItem::~VideoSessionStartWorkItem() */

VideoSessionStartWorkItem * __thiscall
VideoSessionStartWorkItem::~VideoSessionStartWorkItem(VideoSessionStartWorkItem *this)

{
  ~VideoSessionStartWorkItem(this);
  operator_delete(this);
  return this;
}
