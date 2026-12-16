// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>,true>
// 地址：0x3af6aa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Internal::SSOCredentialsClient*,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> >::tuple<Aws::Internal::SSOCredentialsClient*,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient>, true>() */

tuple<Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>> *
__thiscall
std::tuple<Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>::
tuple<Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>,true>
          (tuple<Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
           *this)

{
  _Tuple_impl<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
  ::_Tuple_impl((_Tuple_impl<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                 *)this);
  return this;
}
