// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
// 地址：0x3cb234
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>
   >) */

__shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
          (__shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain,(__gnu_cxx::_Lock_policy)2>
           *this,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Auth::DefaultAWSCredentialsProviderChain,std::allocator<Aws::Auth::DefaultAWSCredentialsProviderChain>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<Aws::Auth::DefaultAWSCredentialsProviderChain,Aws::Auth::DefaultAWSCredentialsProviderChain>
            ((DefaultAWSCredentialsProviderChain *)this);
  return this;
}
