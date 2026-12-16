// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Http::DefaultHttpClientFactory>>
// 地址：0x31f9cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Http::DefaultHttpClientFactory>::shared_ptr<std::allocator<Aws::Http::DefaultHttpClientFactory>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Http::DefaultHttpClientFactory>
   >) */

shared_ptr<Aws::Http::DefaultHttpClientFactory> * __thiscall
std::shared_ptr<Aws::Http::DefaultHttpClientFactory>::
shared_ptr<std::allocator<Aws::Http::DefaultHttpClientFactory>>
          (shared_ptr<Aws::Http::DefaultHttpClientFactory> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Http::DefaultHttpClientFactory,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Http::DefaultHttpClientFactory>>
            ((__shared_ptr<Aws::Http::DefaultHttpClientFactory,(__gnu_cxx::_Lock_policy)2> *)this,
             param_2);
  return this;
}
