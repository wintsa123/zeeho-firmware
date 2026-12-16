// 功能：构造 __shared_count 对象。
// 名称：__shared_count<ECProbeState*>
// 地址：0x539da
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECProbeState*>(ECProbeState*,
   std::integral_constant<bool, false>) */

__shared_count<(__gnu_cxx::_Lock_policy)2> *
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<ECProbeState*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *param_1,ECProbeState *param_2)

{
  __shared_count<ECProbeState*>(param_1,param_2);
  return param_1;
}
