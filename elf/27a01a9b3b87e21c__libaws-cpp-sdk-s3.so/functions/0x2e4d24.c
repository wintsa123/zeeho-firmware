// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2e4d24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >::construct<Aws::S3::Model::LambdaFunctionConfiguration,
   Aws::S3::Model::LambdaFunctionConfiguration>(std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>&,
   Aws::S3::Model::LambdaFunctionConfiguration*, Aws::S3::Model::LambdaFunctionConfiguration&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>::
     construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
               (allocator *param_1,LambdaFunctionConfiguration *param_2,
               LambdaFunctionConfiguration *param_3)

{
  LambdaFunctionConfiguration *pLVar1;

  pLVar1 = forward<Aws::S3::Model::LambdaFunctionConfiguration>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::LambdaFunctionConfiguration>::
  construct<Aws::S3::Model::LambdaFunctionConfiguration,Aws::S3::Model::LambdaFunctionConfiguration>
            ((new_allocator<Aws::S3::Model::LambdaFunctionConfiguration> *)param_1,param_2,pLVar1);
  return;
}
