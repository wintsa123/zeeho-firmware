// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,void>
// 地址：0x3afc48
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,
   void>(std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&&) */

shared_ptr<Aws::Auth::AWSCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,void>
          (shared_ptr<Aws::Auth::AWSCredentialsProvider> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&>(param_1);
  __shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,void>
            ((__shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
