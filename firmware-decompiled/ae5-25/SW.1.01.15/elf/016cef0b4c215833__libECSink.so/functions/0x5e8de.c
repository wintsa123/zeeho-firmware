// 功能：构造 __shared_count 对象。
// 名称：__shared_count<InternalEventWorkItem*>
// 地址：0x5e8de
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventWorkItem*>(InternalEventWorkItem*,
   std::integral_constant<bool, false>) */

__shared_count<(__gnu_cxx::_Lock_policy)2> *
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventWorkItem*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *param_1,InternalEventWorkItem *param_2)

{
  __shared_count<InternalEventWorkItem*>(param_1,param_2);
  return param_1;
}
