// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Crt::Auth::ICredentialsProvider,void>
// 地址：0x3eeed2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider
   const>::shared_ptr<Aws::Crt::Auth::ICredentialsProvider,
   void>(std::weak_ptr<Aws::Crt::Auth::ICredentialsProvider> const&) */

shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const> * __thiscall
std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const>::
shared_ptr<Aws::Crt::Auth::ICredentialsProvider,void>
          (shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const> *this,weak_ptr *param_1)

{
  __shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Crt::Auth::ICredentialsProvider,void>
            ((__shared_ptr<Aws::Crt::Auth::ICredentialsProvider_const,(__gnu_cxx::_Lock_policy)2> *)
             this,(__weak_ptr *)param_1);
  return this;
}
