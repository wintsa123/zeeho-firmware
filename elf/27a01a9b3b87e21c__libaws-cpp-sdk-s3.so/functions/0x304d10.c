// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
// 地址：0x304d10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>
   >::construct<Aws::Auth::SimpleAWSCredentialsProvider, Aws::Auth::AWSCredentials
   const&>(std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>&,
   Aws::Auth::SimpleAWSCredentialsProvider*, Aws::Auth::AWSCredentials const&) */

void std::allocator_traits<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>>::
     construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
               (allocator *param_1,SimpleAWSCredentialsProvider *param_2,AWSCredentials *param_3)

{
  AWSCredentials *pAVar1;

  pAVar1 = forward<Aws::Auth::AWSCredentials_const&>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::
  construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
            ((new_allocator<Aws::Auth::SimpleAWSCredentialsProvider> *)param_1,param_2,pAVar1);
  return;
}
