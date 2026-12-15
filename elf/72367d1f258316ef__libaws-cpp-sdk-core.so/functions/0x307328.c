// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::StandardRetryStrategy>
// 地址：0x307328
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>>::
     destroy<Aws::Client::StandardRetryStrategy>(allocator *param_1,StandardRetryStrategy *param_2)

{
  destroy<Aws::Client::StandardRetryStrategy>(param_1,param_2);
  return;
}
