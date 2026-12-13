// 功能：构造 InternalEventWorkItem 对象。
// 名称：InternalEventWorkItem
// 地址：0x5e640
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventWorkItem::InternalEventWorkItem(std::shared_ptr<InternalEvent>&,
   std::shared_ptr<InternalEventProcess>&) */

InternalEventWorkItem * __thiscall
InternalEventWorkItem::InternalEventWorkItem
          (InternalEventWorkItem *this,shared_ptr *param_1,shared_ptr *param_2)

{
  OALWorkItem::OALWorkItem((OALWorkItem *)this);
  *(undefined ***)this = &PTR__InternalEventWorkItem_00074e3c;
  std::shared_ptr<InternalEvent>::shared_ptr((shared_ptr<InternalEvent> *)(this + 4),param_1);
  std::shared_ptr<InternalEventProcess>::shared_ptr
            ((shared_ptr<InternalEventProcess> *)(this + 0xc),param_2);
  return this;
}
