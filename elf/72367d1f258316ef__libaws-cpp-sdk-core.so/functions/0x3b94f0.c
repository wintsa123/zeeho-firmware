// 功能：用标准分配器构造 profile 配置文件凭据提供器共享对象，返回 shared_ptr。
// 名称：allocate_shared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>>
// 地址：0x3b94f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
   std::allocate_shared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,
   std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>>(std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
   const&) */

allocator *
std::
allocate_shared<Aws::Auth::ProfileConfigFileAWSCredentialsProvider,std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>>
          (allocator *param_1)

{
  undefined4 in_r1;

  shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::
  shared_ptr<std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>>
            ((shared_ptr<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *)param_1,in_r1);
  return param_1;
}
