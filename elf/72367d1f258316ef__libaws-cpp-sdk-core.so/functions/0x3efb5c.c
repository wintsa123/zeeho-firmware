// 功能：取得对象地址。
// 名称：__addressof<aws_credentials_provider*>
// 地址：0x3efb5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_credentials_provider**
   std::__addressof<aws_credentials_provider*>(aws_credentials_provider*&) */

aws_credentials_provider **
std::__addressof<aws_credentials_provider*>(aws_credentials_provider **param_1)

{
  return param_1;
}
