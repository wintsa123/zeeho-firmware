// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&,Aws::Http::HttpResponse*&&,long_long&&)>
// 地址：0x313ad2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(std::_Any_data const&, Aws::Http::HttpRequest const*&&,
   Aws::Http::HttpResponse*&&, long long&&)>::type&& std::move<void (*&)(std::_Any_data const&,
   Aws::Http::HttpRequest const*&&, Aws::Http::HttpResponse*&&, long long&&)>(void
   (*&)(std::_Any_data const&, Aws::Http::HttpRequest const*&&, Aws::Http::HttpResponse*&&, long
   long&&)) */

type * std::
       move<void(*&)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&,Aws::Http::HttpResponse*&&,long_long&&)>
                 (_func_void__Any_data_ptr_HttpRequest_ptr_ptr_HttpResponse_ptr_ptr_longlong_ptr
                  *param_1)

{
  return (type *)param_1;
}
