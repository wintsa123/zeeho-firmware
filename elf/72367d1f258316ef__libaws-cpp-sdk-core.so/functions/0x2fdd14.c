// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
// 地址：0x2fdd14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>>::
     construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
               (allocator *param_1,ProfileConfigFileAWSCredentialsProvider *param_2)

{
  construct<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(param_1,param_2);
  return;
}
