// 功能：分配并构造基于环境变量的 AWS 凭据提供器共享对象，返回其 shared_ptr。
// 名称：MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x3aefca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider>
   Aws::MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::EnvironmentAWSCredentialsProvider>(char *param_1)

{
  allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> aaStack_c [4];

  std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::EnvironmentAWSCredentialsProvider,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::~allocator(aaStack_c);
  return param_1;
}
