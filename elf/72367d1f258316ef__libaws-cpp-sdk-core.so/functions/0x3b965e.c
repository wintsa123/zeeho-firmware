// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,void>
// 地址：0x3b965e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Auth::AWSCredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,
   void>(std::__shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>&&) */

__shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Auth::STSAssumeRoleWebIdentityCredentialsProvider,void>
          (__shared_ptr<Aws::Auth::AWSCredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  __shared_count<(__gnu_cxx::_Lock_policy)2>::_M_swap
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  *(undefined4 *)param_1 = 0;
  return this;
}
