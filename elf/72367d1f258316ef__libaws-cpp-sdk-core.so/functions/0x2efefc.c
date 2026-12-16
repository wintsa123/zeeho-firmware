// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Auth::SSOCredentialsProvider>
// 地址：0x2efefc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::SSOCredentialsProvider>>::
     construct<Aws::Auth::SSOCredentialsProvider>
               (allocator *param_1,SSOCredentialsProvider *param_2)

{
  construct<Aws::Auth::SSOCredentialsProvider>(param_1,param_2);
  return;
}
