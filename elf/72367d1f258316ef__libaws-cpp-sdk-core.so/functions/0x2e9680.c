// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>
// 地址：0x2e9680
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>::
     destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>
               (allocator *param_1,DefaultAWSCredentialsProviderChain *param_2)

{
  destroy<Aws::Auth::DefaultAWSCredentialsProviderChain>(param_1,param_2);
  return;
}
