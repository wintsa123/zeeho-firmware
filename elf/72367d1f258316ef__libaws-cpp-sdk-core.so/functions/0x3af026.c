// 功能：分配并构造基于共享配置文件的 AWS 凭据提供器共享对象，返回其 shared_ptr。
// 名称：MakeShared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
// 地址：0x3af026
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
   Aws::MakeShared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(char const*) */

char * Aws::MakeShared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(char *param_1)

{
  allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> aaStack_c [4];

  std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::allocator(aaStack_c);
  std::
  allocate_shared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>>
            ((allocator *)param_1);
  std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::~allocator(aaStack_c);
  return param_1;
}
