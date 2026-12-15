// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
// 地址：0x3eef0a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::CredentialsProvider
   const>::shared_ptr<Aws::Crt::Auth::ICredentialsProvider
   const>(std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider const> const&,
   Aws::Crt::Auth::CredentialsProvider const*) */

shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> * __thiscall
std::shared_ptr<Aws::Crt::Auth::CredentialsProvider_const>::
shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
          (shared_ptr<Aws::Crt::Auth::CredentialsProvider_const> *this,shared_ptr *param_1,
          CredentialsProvider *param_2)

{
  __shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>
            ((__shared_ptr<Aws::Crt::Auth::CredentialsProvider_const,(__gnu_cxx::_Lock_policy)2> *)
             this,(__shared_ptr *)param_1,param_2);
  return this;
}
