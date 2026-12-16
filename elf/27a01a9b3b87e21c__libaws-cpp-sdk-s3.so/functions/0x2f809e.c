// 功能：实现 _Destroy<Aws::S3::Model::LambdaFunctionConfiguration>：清理、释放相关资源或注销对象；调用 std::_Destroy<Aws::S3::Model::LambdaFunctionConfiguration>、Aws::S3::Model::LambdaFunctionConfiguration::~LambdaFunctionConfiguration。
// 名称：_Destroy<Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2f809e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<Aws::S3::Model::LambdaFunctionConfiguration>(Aws::S3::Model::LambdaFunctionConfiguration*)
    */

void std::_Destroy<Aws::S3::Model::LambdaFunctionConfiguration>
               (LambdaFunctionConfiguration *param_1)

{
  Aws::S3::Model::LambdaFunctionConfiguration::~LambdaFunctionConfiguration(param_1);
  return;
}
