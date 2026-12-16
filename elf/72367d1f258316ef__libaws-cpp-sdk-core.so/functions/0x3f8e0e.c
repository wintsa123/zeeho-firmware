// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,aws_http_header_block&&,aws_http_header_const*&&,unsigned_int&&)>
// 地址：0x3f8e0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(std::_Any_data const&, Aws::Crt::Http::HttpStream&,
   aws_http_header_block&&, aws_http_header const*&&, unsigned int&&)>::type&& std::move<void
   (*&)(std::_Any_data const&, Aws::Crt::Http::HttpStream&, aws_http_header_block&&, aws_http_header
   const*&&, unsigned int&&)>(void (*&)(std::_Any_data const&, Aws::Crt::Http::HttpStream&,
   aws_http_header_block&&, aws_http_header const*&&, unsigned int&&)) */

type * std::
       move<void(*&)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,aws_http_header_block&&,aws_http_header_const*&&,unsigned_int&&)>
                 (_func_void__Any_data_ptr_HttpStream_ptr_aws_http_header_block_ptr_aws_http_header_ptr_ptr_uint_ptr
                  *param_1)

{
  return (type *)param_1;
}
