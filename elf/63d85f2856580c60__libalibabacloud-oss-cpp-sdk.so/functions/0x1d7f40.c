// 功能：构造 allocator 对象。
// 名称：allocator<AlibabaCloud::OSS::HttpResponse>
// 地址：0x1d7f40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,
   std::allocator<AlibabaCloud::OSS::HttpResponse>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<AlibabaCloud::OSS::HttpResponse>(std::allocator<AlibabaCloud::OSS::HttpResponse>
   const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>>
::allocator<AlibabaCloud::OSS::HttpResponse>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
