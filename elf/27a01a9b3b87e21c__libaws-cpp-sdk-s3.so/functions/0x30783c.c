// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,void>
// 地址：0x30783c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,
   void>(std::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>&&) */

shared_ptr<Aws::Auth::AWSCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::
shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,void>
          (shared_ptr<Aws::Auth::AWSCredentialsProvider> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>&>(param_1);
  __shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider,void>
            ((__shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
