// 功能：通过过程链接表转发对 InternalEventWorkItem::~InternalEventWorkItem 的调用。
// 名称：~InternalEventWorkItem
// 地址：0x4c640
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall InternalEventWorkItem::~InternalEventWorkItem(InternalEventWorkItem *this)

{
  ~InternalEventWorkItem(this);
  return;
}
