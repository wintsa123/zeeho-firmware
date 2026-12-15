// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<bool(*&)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
// 地址：0x198c74
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<bool (*&)(std::_Any_data&, std::_Any_data const&,
   std::_Manager_operation)>::type&& std::move<bool (*&)(std::_Any_data&, std::_Any_data const&,
   std::_Manager_operation)>(bool (*&)(std::_Any_data&, std::_Any_data const&,
   std::_Manager_operation)) */

type * std::move<bool(*&)(std::_Any_data&,std::_Any_data_const&,std::_Manager_operation)>
                 (_func_bool__Any_data_ptr__Any_data_ptr__Manager_operation *param_1)

{
  return (type *)param_1;
}
