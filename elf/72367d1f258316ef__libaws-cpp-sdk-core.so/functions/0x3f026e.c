// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::Auth::CredentialsProvider_const*&>
// 地址：0x3f026e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::Auth::CredentialsProvider const*&>::type&&
   std::move<Aws::Crt::Auth::CredentialsProvider const*&>(Aws::Crt::Auth::CredentialsProvider
   const*&) */

type * std::move<Aws::Crt::Auth::CredentialsProvider_const*&>(CredentialsProvider **param_1)

{
  return (type *)param_1;
}
