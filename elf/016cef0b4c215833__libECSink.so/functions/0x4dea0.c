// 功能：通过过程链接表转发对 InternalEventWorkItem::InternalEventWorkItem 的调用。
// 名称：InternalEventWorkItem
// 地址：0x4dea0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
InternalEventWorkItem::InternalEventWorkItem
          (InternalEventWorkItem *this,shared_ptr *param_1,shared_ptr *param_2)

{
  InternalEventWorkItem(this,param_1,param_2);
  return;
}
