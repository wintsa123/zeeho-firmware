// 功能：析构 InternalEventWorkItem 对象。
// 名称：~InternalEventWorkItem
// 地址：0x5e9bc
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventWorkItem::~InternalEventWorkItem() */

InternalEventWorkItem * __thiscall
InternalEventWorkItem::~InternalEventWorkItem(InternalEventWorkItem *this)

{
  *(undefined ***)this = &PTR__InternalEventWorkItem_00074e3c;
  std::shared_ptr<InternalEventProcess>::~shared_ptr
            ((shared_ptr<InternalEventProcess> *)(this + 0xc));
  std::shared_ptr<InternalEvent>::~shared_ptr((shared_ptr<InternalEvent> *)(this + 4));
  OALWorkItem::~OALWorkItem((OALWorkItem *)this);
  return this;
}
