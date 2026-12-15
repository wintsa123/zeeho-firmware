// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Client::AdaptiveRetryStrategy>
// 地址：0x311328
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::AdaptiveRetryStrategy>>::
     construct<Aws::Client::AdaptiveRetryStrategy>
               (allocator *param_1,AdaptiveRetryStrategy *param_2)

{
  construct<Aws::Client::AdaptiveRetryStrategy>(param_1,param_2);
  return;
}
