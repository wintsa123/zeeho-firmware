// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Http::DefaultHttpClientFactory>
// 地址：0x2edd88
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::DefaultHttpClientFactory>>::
     construct<Aws::Http::DefaultHttpClientFactory>
               (allocator *param_1,DefaultHttpClientFactory *param_2)

{
  construct<Aws::Http::DefaultHttpClientFactory>(param_1,param_2);
  return;
}
