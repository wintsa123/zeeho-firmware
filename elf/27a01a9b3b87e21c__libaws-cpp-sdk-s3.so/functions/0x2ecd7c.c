// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
// 地址：0x2ecd7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>::shared_ptr<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,
   Aws::Auth::AWSCredentials
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider> >,
   Aws::Auth::AWSCredentials const&) */

shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>::
shared_ptr<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
          (shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider> *this,undefined4 param_2,
          type *param_3)

{
  AWSCredentials *pAVar1;

  pAVar1 = forward<Aws::Auth::AWSCredentials_const&>(param_3);
  __shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
            ((__shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)
             this,param_2,pAVar1);
  return this;
}
