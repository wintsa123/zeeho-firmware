// 功能：析构 InternalEventWorkItem 对象。
// 名称：~InternalEventWorkItem
// 地址：0x5ea04
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventWorkItem::~InternalEventWorkItem() */

InternalEventWorkItem * __thiscall
InternalEventWorkItem::~InternalEventWorkItem(InternalEventWorkItem *this)

{
  ~InternalEventWorkItem(this);
  operator_delete(this);
  return this;
}
