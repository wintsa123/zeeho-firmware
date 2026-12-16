// 功能：构造 tuple 对象。
// 名称：tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>,true>
// 地址：0x3af850
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::tuple<Aws::Internal::STSCredentialsClient*,
   Aws::Deleter<Aws::Internal::STSCredentialsClient> >::tuple<Aws::Internal::STSCredentialsClient*,
   Aws::Deleter<Aws::Internal::STSCredentialsClient>, true>() */

tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>> *
__thiscall
std::tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>,true>
          (tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
           *this)

{
  _Tuple_impl<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
  ::_Tuple_impl((_Tuple_impl<0u,Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
                 *)this);
  return this;
}
