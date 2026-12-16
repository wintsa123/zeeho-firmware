// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
// 地址：0x3c3620
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider>::shared_ptr<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>
   >) */

shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider> * __thiscall
std::shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider>::
shared_ptr<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
          (shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider> *this,undefined4 param_2)

{
  __shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
            ((__shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>
              *)this,param_2);
  return this;
}
