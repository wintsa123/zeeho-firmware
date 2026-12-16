// 功能：构造 allocator 对象。
// 名称：allocator<Aws::Http::CurlHttpClient>
// 地址：0x31fed6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::allocator<std::_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,
   std::allocator<Aws::Http::CurlHttpClient>, (__gnu_cxx::_Lock_policy)2>
   >::allocator<Aws::Http::CurlHttpClient>(std::allocator<Aws::Http::CurlHttpClient> const&) */

allocator *
std::
allocator<std::_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,(__gnu_cxx::_Lock_policy)2>>
::allocator<Aws::Http::CurlHttpClient>(allocator *param_1)

{
  __gnu_cxx::
  new_allocator<std::_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,(__gnu_cxx::_Lock_policy)2>>
  ::new_allocator((new_allocator<std::_Sp_counted_ptr_inplace<Aws::Http::CurlHttpClient,std::allocator<Aws::Http::CurlHttpClient>,(__gnu_cxx::_Lock_policy)2>>
                   *)param_1);
  return param_1;
}
