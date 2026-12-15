// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Client::StandardRetryStrategy,int&>
// 地址：0x2ef4e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::StandardRetryStrategy>>::
     construct<Aws::Client::StandardRetryStrategy,int&>
               (allocator *param_1,StandardRetryStrategy *param_2,int *param_3)

{
  construct<Aws::Client::StandardRetryStrategy,int&>(param_1,param_2,param_3);
  return;
}
