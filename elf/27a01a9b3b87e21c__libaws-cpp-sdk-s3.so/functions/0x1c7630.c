// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
// 地址：0x1c7630
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>>::
     construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
               (allocator *param_1,SimpleAWSCredentialsProvider *param_2,AWSCredentials *param_3)

{
  construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
            (param_1,param_2,param_3);
  return;
}
