// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<aws_credentials_provider*&>
// 地址：0x3ef048
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* aws_credentials_provider*&
   std::forward<aws_credentials_provider*&>(std::remove_reference<aws_credentials_provider*&>::type&)
    */

aws_credentials_provider ** std::forward<aws_credentials_provider*&>(type *param_1)

{
  return (aws_credentials_provider **)param_1;
}
