// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<Aws::Crt::Auth::CredentialsProvider>
// 地址：0x3efae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Crt::Auth::ICredentialsProvider,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<Aws::Crt::Auth::CredentialsProvider>(std::__shared_ptr<Aws::Crt::Auth::CredentialsProvider,
   (__gnu_cxx::_Lock_policy)2> const&, Aws::Crt::Auth::ICredentialsProvider*) */

__shared_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<Aws::Crt::Auth::CredentialsProvider>
          (__shared_ptr<Aws::Crt::Auth::ICredentialsProvider,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1,ICredentialsProvider *param_2)

{
  *(ICredentialsProvider **)this = param_2;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  return this;
}
