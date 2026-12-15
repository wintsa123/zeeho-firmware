// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
// 地址：0x3cad1c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>
   >) */

__shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
          (__shared_ptr<Aws::Auth::EnvironmentAWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Auth::EnvironmentAWSCredentialsProvider,std::allocator<Aws::Auth::EnvironmentAWSCredentialsProvider>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<Aws::Auth::EnvironmentAWSCredentialsProvider,Aws::Auth::EnvironmentAWSCredentialsProvider>
            ((EnvironmentAWSCredentialsProvider *)this);
  return this;
}
