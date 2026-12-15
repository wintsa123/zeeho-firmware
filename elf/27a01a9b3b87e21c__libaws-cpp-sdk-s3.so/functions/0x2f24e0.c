// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPr…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix>
// 地址：0x2f24e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f24f4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CommonPrefix*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CommonPrefix*>,
   Aws::S3::Model::CommonPrefix*,
   Aws::S3::Model::CommonPrefix>(std::move_iterator<Aws::S3::Model::CommonPrefix*>,
   std::move_iterator<Aws::S3::Model::CommonPrefix*>, Aws::S3::Model::CommonPrefix*,
   std::allocator<Aws::S3::Model::CommonPrefix>&) */

CommonPrefix *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CommonPrefix *pCVar1;

  pCVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*>
                     (param_1,param_2,param_3);
  return pCVar1;
}
