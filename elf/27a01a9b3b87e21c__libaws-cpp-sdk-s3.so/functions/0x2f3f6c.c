// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CompletedPart*>,Aws::S3::Model::Complet…：复制、移动或整理数据；使用常量 0x002f3f80。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CompletedPart*>,Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>
// 地址：0x2f3f6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f3f80 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CompletedPart*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CompletedPart*>,
   Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart>(std::move_iterator<Aws::S3::Model::CompletedPart*>,
   std::move_iterator<Aws::S3::Model::CompletedPart*>, Aws::S3::Model::CompletedPart*,
   std::allocator<Aws::S3::Model::CompletedPart>&) */

CompletedPart *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CompletedPart*>,Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CompletedPart *pCVar1;

  pCVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::CompletedPart*>,Aws::S3::Model::CompletedPart*>
                     (param_1,param_2,param_3);
  return pCVar1;
}
