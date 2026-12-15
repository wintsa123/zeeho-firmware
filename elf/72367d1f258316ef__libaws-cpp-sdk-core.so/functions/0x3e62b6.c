// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
// 地址：0x3e62b6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
   >::destroy<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>(std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>&,
   Aws::Auth::ProfileConfigFileAWSCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>>::
     destroy<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
               (allocator *param_1,ProfileConfigFileAWSCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>::
  destroy<Aws::Auth::ProfileConfigFileAWSCredentialsProvider>
            ((new_allocator<Aws::Auth::ProfileConfigFileAWSCredentialsProvider> *)param_1,param_2);
  return;
}
