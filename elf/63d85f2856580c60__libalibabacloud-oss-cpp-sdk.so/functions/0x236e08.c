// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<bool(*&)(std::_Any_data_const&,char&&)>
// 地址：0x236e08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<bool (*&)(std::_Any_data const&, char&&)>::type&& std::move<bool
   (*&)(std::_Any_data const&, char&&)>(bool (*&)(std::_Any_data const&, char&&)) */

type * std::move<bool(*&)(std::_Any_data_const&,char&&)>(_func_bool__Any_data_ptr_char_ptr *param_1)

{
  return (type *)param_1;
}
