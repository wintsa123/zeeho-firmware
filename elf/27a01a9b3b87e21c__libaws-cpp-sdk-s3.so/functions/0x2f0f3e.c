// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::…：复制、移动或整理数据；使用常量 0x002f0f52。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration>
// 地址：0x2f0f3e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f0f52 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::LambdaFunctionConfiguration*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   Aws::S3::Model::LambdaFunctionConfiguration*,
   Aws::S3::Model::LambdaFunctionConfiguration>(std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,
   Aws::S3::Model::LambdaFunctionConfiguration*,
   std::allocator<Aws::S3::Model::LambdaFunctionConfiguration>&) */

LambdaFunctionConfiguration *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*,Aws::S3::Model::LambdaFunctionConfiguration>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  LambdaFunctionConfiguration *pLVar1;

  pLVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::LambdaFunctionConfiguration*>,Aws::S3::Model::LambdaFunctionConfiguration*>
                     (param_1,param_2,param_3);
  return pLVar1;
}
