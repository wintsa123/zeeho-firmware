// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Http::DefaultHttpClientFactory>
// 地址：0x3206be
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::DefaultHttpClientFactory>
   >::construct<Aws::Http::DefaultHttpClientFactory>(std::allocator<Aws::Http::DefaultHttpClientFactory>&,
   Aws::Http::DefaultHttpClientFactory*) */

void std::allocator_traits<std::allocator<Aws::Http::DefaultHttpClientFactory>>::
     construct<Aws::Http::DefaultHttpClientFactory>
               (allocator *param_1,DefaultHttpClientFactory *param_2)

{
  __gnu_cxx::new_allocator<Aws::Http::DefaultHttpClientFactory>::
  construct<Aws::Http::DefaultHttpClientFactory>
            ((new_allocator<Aws::Http::DefaultHttpClientFactory> *)param_1,param_2);
  return;
}
