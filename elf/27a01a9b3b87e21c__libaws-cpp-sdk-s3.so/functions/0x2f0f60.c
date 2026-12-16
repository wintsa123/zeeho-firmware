// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2f0f60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::LambdaFunctionConfiguration>::destroy<Aws::S3::Model::LambdaFunctionConfiguration>(Aws::S3::Model::LambdaFunctionConfiguration*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::LambdaFunctionConfiguration>::
destroy<Aws::S3::Model::LambdaFunctionConfiguration>
          (new_allocator<Aws::S3::Model::LambdaFunctionConfiguration> *this,
          LambdaFunctionConfiguration *param_1)

{
  Aws::S3::Model::LambdaFunctionConfiguration::~LambdaFunctionConfiguration(param_1);
  return;
}
