// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2e4d0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::LambdaFunctionConfiguration&&
   std::forward<Aws::S3::Model::LambdaFunctionConfiguration>(std::remove_reference<Aws::S3::Model::LambdaFunctionConfiguration>::type&)
    */

LambdaFunctionConfiguration *
std::forward<Aws::S3::Model::LambdaFunctionConfiguration>(type *param_1)

{
  return (LambdaFunctionConfiguration *)param_1;
}
