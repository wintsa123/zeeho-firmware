// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<void(*)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&,Aws::Http::HttpResponse*&&,long_long&&)>
// 地址：0x2eb1e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     swap<void(*)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&,Aws::Http::HttpResponse*&&,long_long&&)>
               (_func_void__Any_data_ptr_HttpRequest_ptr_ptr_HttpResponse_ptr_ptr_longlong_ptr
                *param_1,
               _func_void__Any_data_ptr_HttpRequest_ptr_ptr_HttpResponse_ptr_ptr_longlong_ptr
               *param_2)

{
  swap<void(*)(std::_Any_data_const&,Aws::Http::HttpRequest_const*&&,Aws::Http::HttpResponse*&&,long_long&&)>
            (param_1,param_2);
  return;
}
