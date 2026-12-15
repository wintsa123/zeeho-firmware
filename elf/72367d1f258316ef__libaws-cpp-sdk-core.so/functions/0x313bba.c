// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<bool(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>
// 地址：0x313bba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<bool (*&)(std::_Any_data const&, Aws::Http::HttpRequest const*&&)>::type&&
   std::move<bool (*&)(std::_Any_data const&, Aws::Http::HttpRequest const*&&)>(bool
   (*&)(std::_Any_data const&, Aws::Http::HttpRequest const*&&)) */

type * std::move<bool(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&)>
                 (_func_bool__Any_data_ptr_HttpRequest_ptr_ptr *param_1)

{
  return (type *)param_1;
}
