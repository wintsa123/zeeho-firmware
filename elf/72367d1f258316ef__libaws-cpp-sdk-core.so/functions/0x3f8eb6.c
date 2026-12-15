// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,int&&)>
// 地址：0x3f8eb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(std::_Any_data const&, Aws::Crt::Http::HttpStream&,
   int&&)>::type&& std::move<void (*&)(std::_Any_data const&, Aws::Crt::Http::HttpStream&,
   int&&)>(void (*&)(std::_Any_data const&, Aws::Crt::Http::HttpStream&, int&&)) */

type * std::move<void(*&)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,int&&)>
                 (_func_void__Any_data_ptr_HttpStream_ptr_int_ptr *param_1)

{
  return (type *)param_1;
}
