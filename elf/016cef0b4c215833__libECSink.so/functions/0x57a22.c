// 功能：构造 __shared_count 对象。
// 名称：__shared_count<PhoneStatusMessageChangeECReport*>
// 地址：0x57a22
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<PhoneStatusMessageChangeECReport*>(PhoneStatusMessageChangeECReport*,
   std::integral_constant<bool, false>) */

__shared_count<(__gnu_cxx::_Lock_policy)2> *
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<PhoneStatusMessageChangeECReport*>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *param_1,
          PhoneStatusMessageChangeECReport *param_2)

{
  __shared_count<PhoneStatusMessageChangeECReport*>(param_1,param_2);
  return param_1;
}
