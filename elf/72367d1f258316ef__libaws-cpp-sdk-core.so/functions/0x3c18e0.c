// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::Client::AWSError<Aws::Client::CoreErrors>&>
// 地址：0x3c18e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::Client::AWSError<Aws::Client::CoreErrors>&
   std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>&>(std::remove_reference<Aws::Client::AWSError<Aws::Client::CoreErrors>&>::type&)
    */

AWSError * std::forward<Aws::Client::AWSError<Aws::Client::CoreErrors>&>(type *param_1)

{
  return (AWSError *)param_1;
}
