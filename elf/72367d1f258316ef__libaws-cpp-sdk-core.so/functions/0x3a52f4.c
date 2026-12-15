// 功能：shared_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3a52f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::TEMPNAMEPLACEHOLDERVALUE(std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&) */

shared_ptr<Aws::Auth::AWSCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::operator=
          (shared_ptr<Aws::Auth::AWSCredentialsProvider> *this,shared_ptr *param_1)

{
  __shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return this;
}
