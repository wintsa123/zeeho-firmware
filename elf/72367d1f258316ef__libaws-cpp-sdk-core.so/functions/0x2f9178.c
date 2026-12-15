// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<void(*)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,aws_http_header_block&&,aws_http_header_const*&&,unsigned_int&&)>
// 地址：0x2f9178
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     swap<void(*)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,aws_http_header_block&&,aws_http_header_const*&&,unsigned_int&&)>
               (_func_void__Any_data_ptr_HttpStream_ptr_aws_http_header_block_ptr_aws_http_header_ptr_ptr_uint_ptr
                *param_1,
               _func_void__Any_data_ptr_HttpStream_ptr_aws_http_header_block_ptr_aws_http_header_ptr_ptr_uint_ptr
               *param_2)

{
  swap<void(*)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,aws_http_header_block&&,aws_http_header_const*&&,unsigned_int&&)>
            (param_1,param_2);
  return;
}
