// 功能：实现 run：解析输入并执行相应处理流程；调用 InternalEventWorkItem::run，返回处理结果，反编译提示：通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：run
// 地址：0x5e450
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventWorkItem::run() */

void __thiscall InternalEventWorkItem::run(InternalEventWorkItem *this)

{
  int *piVar1;

  piVar1 = (int *)std::
                  __shared_ptr_access<InternalEventProcess,(__gnu_cxx::_Lock_policy)2,false,false>::
                  operator->((__shared_ptr_access<InternalEventProcess,(__gnu_cxx::_Lock_policy)2,false,false>
                              *)(this + 0xc));
  (**(code **)(*piVar1 + 8))(piVar1,this + 4);
  return;
}
