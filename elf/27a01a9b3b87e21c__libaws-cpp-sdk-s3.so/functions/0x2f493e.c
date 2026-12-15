// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,Aws::S3::Model::Obje…：复制、移动或整理数据；使用常量 0x002f4952。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier>
// 地址：0x2f493e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f4952 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectIdentifier*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,
   Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier>(std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,
   std::move_iterator<Aws::S3::Model::ObjectIdentifier*>, Aws::S3::Model::ObjectIdentifier*,
   std::allocator<Aws::S3::Model::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::ObjectIdentifier*>,Aws::S3::Model::ObjectIdentifier*>
                     (param_1,param_2,param_3);
  return pOVar1;
}
