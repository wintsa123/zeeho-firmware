// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
// 地址：0x168d24
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
               (_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *param_1,
               _func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *param_2)

{
  swap<bool(*)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>(param_1,param_2);
  return;
}
