// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>
// 地址：0x3e62e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>
   >::destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>(std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>&,
   Aws::Auth::EnvironmentAWSCredentialsProvider*) */

void std::allocator_traits<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>::
     destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>
               (allocator *param_1,EnvironmentAWSCredentialsProvider *param_2)

{
  __gnu_cxx::new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>::
  destroy<Aws::Auth::EnvironmentAWSCredentialsProvider>
            ((new_allocator<Aws::Auth::EnvironmentAWSCredentialsProvider> *)param_1,param_2);
  return;
}
