// 功能：构造 __shared_count 对象。
// 名称：__shared_count<InternalEventProcess*>
// 地址：0x5e812
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventProcess*>(InternalEventProcess*,
   std::integral_constant<bool, false>) */

__shared_count<(__gnu_cxx::_Lock_policy)2> *
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<InternalEventProcess*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *param_1,InternalEventProcess *param_2)

{
  __shared_count<InternalEventProcess*>(param_1,param_2);
  return param_1;
}
