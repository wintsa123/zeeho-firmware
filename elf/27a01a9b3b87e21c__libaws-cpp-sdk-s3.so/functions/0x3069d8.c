// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
// 地址：0x3069d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::construct<Aws::Auth::SimpleAWSCredentialsProvider,
   Aws::Auth::AWSCredentials const&>(Aws::Auth::SimpleAWSCredentialsProvider*,
   Aws::Auth::AWSCredentials const&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::SimpleAWSCredentialsProvider>::
construct<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
          (new_allocator<Aws::Auth::SimpleAWSCredentialsProvider> *this,
          SimpleAWSCredentialsProvider *param_1,AWSCredentials *param_2)

{
  AWSCredentials *pAVar1;
  SimpleAWSCredentialsProvider *this_00;

  pAVar1 = std::forward<Aws::Auth::AWSCredentials_const&>((type *)param_2);
  this_00 = operator_new(0x130,param_1);
  Aws::Auth::SimpleAWSCredentialsProvider::SimpleAWSCredentialsProvider(this_00,pAVar1);
  return;
}
