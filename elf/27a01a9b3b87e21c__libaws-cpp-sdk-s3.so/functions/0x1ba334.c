// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
// 地址：0x1ba334
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

LambdaFunctionConfiguration *
std::
__relocate_a_1<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
          (LambdaFunctionConfiguration *param_1,LambdaFunctionConfiguration *param_2,
          LambdaFunctionConfiguration *param_3,allocator *param_4)

{
  LambdaFunctionConfiguration *pLVar1;

  pLVar1 = __relocate_a_1<Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration*,std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pLVar1;
}
