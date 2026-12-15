// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<Aws::Auth::SSOBearerTokenProvider,void>
// 地址：0x3afb6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::shared_ptr<Aws::Auth::SSOBearerTokenProvider,
   void>(std::shared_ptr<Aws::Auth::SSOBearerTokenProvider>&&) */

shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> * __thiscall
std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>::
shared_ptr<Aws::Auth::SSOBearerTokenProvider,void>
          (shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> *this,shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Auth::SSOBearerTokenProvider>&>(param_1);
  __shared_ptr<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<Aws::Auth::SSOBearerTokenProvider,void>
            ((__shared_ptr<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)ptVar1);
  return this;
}
