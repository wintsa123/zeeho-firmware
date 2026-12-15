// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Http::Standard::StandardHttpRequest>
// 地址：0x320e4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpRequest>
   >::destroy<Aws::Http::Standard::StandardHttpRequest>(std::allocator<Aws::Http::Standard::StandardHttpRequest>&,
   Aws::Http::Standard::StandardHttpRequest*) */

void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpRequest>>::
     destroy<Aws::Http::Standard::StandardHttpRequest>
               (allocator *param_1,StandardHttpRequest *param_2)

{
  __gnu_cxx::new_allocator<Aws::Http::Standard::StandardHttpRequest>::
  destroy<Aws::Http::Standard::StandardHttpRequest>
            ((new_allocator<Aws::Http::Standard::StandardHttpRequest> *)param_1,param_2);
  return;
}
