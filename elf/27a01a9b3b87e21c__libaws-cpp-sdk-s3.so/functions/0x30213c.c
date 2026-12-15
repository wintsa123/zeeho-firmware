// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x30213c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::LambdaFunctionConfiguration,
   Aws::S3::Model::LambdaFunctionConfiguration>(Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration&&) */

void std::
     _Construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
               (LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2)

{
  LambdaFunctionConfiguration *pLVar1;
  LambdaFunctionConfiguration *this;

  pLVar1 = forward<Aws::S3::Model::LambdaFunctionConfiguration>((type *)param_2);
  this = operator_new(0x60,param_1);
  Aws::S3::Model::LambdaFunctionConfiguration::LambdaFunctionConfiguration(this,pLVar1);
  return;
}
