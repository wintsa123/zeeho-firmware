// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Internal::SSOCredentialsClient*&>
// 地址：0x3b9ae6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Internal::SSOCredentialsClient*&>::type&&
   std::move<Aws::Internal::SSOCredentialsClient*&>(Aws::Internal::SSOCredentialsClient*&) */

type * std::move<Aws::Internal::SSOCredentialsClient*&>(SSOCredentialsClient **param_1)

{
  return (type *)param_1;
}
