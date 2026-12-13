// 功能：构造 __shared_count 对象。
// 名称：__shared_count<AudioSessionECReport*>
// 地址：0x5aaa6
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionECReport*>(AudioSessionECReport*,
   std::integral_constant<bool, false>) */

__shared_count<(__gnu_cxx::_Lock_policy)2> *
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<AudioSessionECReport*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *param_1,AudioSessionECReport *param_2)

{
  __shared_count<AudioSessionECReport*>(param_1,param_2);
  return param_1;
}
