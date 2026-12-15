// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule>
// 地址：0x2f07fa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f080e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::FilterRule*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::FilterRule*>,
   Aws::S3::Model::FilterRule*,
   Aws::S3::Model::FilterRule>(std::move_iterator<Aws::S3::Model::FilterRule*>,
   std::move_iterator<Aws::S3::Model::FilterRule*>, Aws::S3::Model::FilterRule*,
   std::allocator<Aws::S3::Model::FilterRule>&) */

FilterRule *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FilterRule *pFVar1;

  pFVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::FilterRule*>,Aws::S3::Model::FilterRule*>
                     (param_1,param_2,param_3);
  return pFVar1;
}
