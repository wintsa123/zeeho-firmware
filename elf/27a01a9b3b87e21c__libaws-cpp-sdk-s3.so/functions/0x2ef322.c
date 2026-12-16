// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*,Aws::S3:…：输出日志或调试信息；调用 std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*,Aws::S3::Model::Error>
// 地址：0x2ef322
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002ef336 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Error* std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Error*>,
   Aws::S3::Model::Error*, Aws::S3::Model::Error>(std::move_iterator<Aws::S3::Model::Error*>,
   std::move_iterator<Aws::S3::Model::Error*>, Aws::S3::Model::Error*,
   std::allocator<Aws::S3::Model::Error>&) */

Error * std::
        __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*,Aws::S3::Model::Error>
                  (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  Error *pEVar1;

  pEVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::Error*>,Aws::S3::Model::Error*>
                     (param_1,param_2,param_3);
  return pEVar1;
}
