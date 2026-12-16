// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<aws_credentials_provider*&>
// 地址：0x3ef334
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<aws_credentials_provider*&>::type&&
   std::move<aws_credentials_provider*&>(aws_credentials_provider*&) */

type * std::move<aws_credentials_provider*&>(aws_credentials_provider **param_1)

{
  return (type *)param_1;
}
