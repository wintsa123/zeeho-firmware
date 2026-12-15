// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::Deleted…：复制、移动或整理数据；使用常量 0x002ef16e。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject>
// 地址：0x2ef15a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002ef16e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::DeletedObject*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::DeletedObject*>,
   Aws::S3::Model::DeletedObject*,
   Aws::S3::Model::DeletedObject>(std::move_iterator<Aws::S3::Model::DeletedObject*>,
   std::move_iterator<Aws::S3::Model::DeletedObject*>, Aws::S3::Model::DeletedObject*,
   std::allocator<Aws::S3::Model::DeletedObject>&) */

DeletedObject *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DeletedObject *pDVar1;

  pDVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::DeletedObject*>,Aws::S3::Model::DeletedObject*>
                     (param_1,param_2,param_3);
  return pDVar1;
}
