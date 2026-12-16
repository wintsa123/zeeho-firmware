// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2e4cf4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>
   >::destroy<Aws::S3::Model::LambdaFunctionConfiguration>(std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>&,
   Aws::S3::Model::LambdaFunctionConfiguration*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>::
     destroy<Aws::S3::Model::LambdaFunctionConfiguration>
               (allocator *param_1,LambdaFunctionConfiguration *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::LambdaFunctionConfiguration>::
  destroy<Aws::S3::Model::LambdaFunctionConfiguration>
            ((new_allocator<Aws::S3::Model::LambdaFunctionConfiguration> *)param_1,param_2);
  return;
}
