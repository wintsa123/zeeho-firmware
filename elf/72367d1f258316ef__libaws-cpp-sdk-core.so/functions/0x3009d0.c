// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Auth::InstanceProfileCredentialsProvider>
// 地址：0x3009d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::InstanceProfileCredentialsProvider>>::
     destroy<Aws::Auth::InstanceProfileCredentialsProvider>
               (allocator *param_1,InstanceProfileCredentialsProvider *param_2)

{
  destroy<Aws::Auth::InstanceProfileCredentialsProvider>(param_1,param_2);
  return;
}
