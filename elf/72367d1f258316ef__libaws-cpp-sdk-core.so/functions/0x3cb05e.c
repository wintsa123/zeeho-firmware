// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
// 地址：0x3cb05e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u, std::tuple<Aws::Internal::SSOCredentialsClient*,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> > >::type const& std::get<0u,
   Aws::Internal::SSOCredentialsClient*, Aws::Deleter<Aws::Internal::SSOCredentialsClient>
   >(std::tuple<Aws::Internal::SSOCredentialsClient*,
   Aws::Deleter<Aws::Internal::SSOCredentialsClient> > const&) */

type * std::
       get<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,Aws::Internal::SSOCredentialsClient*,Aws::Deleter<Aws::Internal::SSOCredentialsClient>>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
