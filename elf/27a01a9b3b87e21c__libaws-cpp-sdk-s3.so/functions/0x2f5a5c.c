// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
// 地址：0x2f5a5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,
   Aws::Auth::AWSCredentials
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider> >,
   Aws::Auth::AWSCredentials const&) */

__shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
          (__shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  AWSCredentials *pAVar1;

  *(undefined4 *)this = 0;
  pAVar1 = forward<Aws::Auth::AWSCredentials_const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Auth::SimpleAWSCredentialsProvider,std::allocator<Aws::Auth::SimpleAWSCredentialsProvider>,Aws::Auth::AWSCredentials_const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pAVar1);
  _M_enable_shared_from_this_with<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::SimpleAWSCredentialsProvider>
            ((SimpleAWSCredentialsProvider *)this);
  return this;
}
