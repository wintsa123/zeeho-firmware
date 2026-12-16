// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Http::Standard::StandardHttpRequest>
// 地址：0x309ca4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Http::Standard::StandardHttpRequest>>::
     destroy<Aws::Http::Standard::StandardHttpRequest>
               (allocator *param_1,StandardHttpRequest *param_2)

{
  destroy<Aws::Http::Standard::StandardHttpRequest>(param_1,param_2);
  return;
}
