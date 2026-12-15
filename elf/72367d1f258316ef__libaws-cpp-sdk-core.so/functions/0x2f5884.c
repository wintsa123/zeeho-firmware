// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Http::DefaultHttpClientFactory>
// 地址：0x2f5884
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Http::DefaultHttpClientFactory>::
construct<Aws::Http::DefaultHttpClientFactory>
          (new_allocator<Aws::Http::DefaultHttpClientFactory> *this,
          DefaultHttpClientFactory *param_1)

{
  construct<Aws::Http::DefaultHttpClientFactory>(this,param_1);
  return;
}
