// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::In…：复制、移动或整理数据；使用常量 0x002f7660。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*>
// 地址：0x2f764a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f7660 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryOptionalField*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,
   Aws::S3::Model::InventoryOptionalField*>(std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,
   std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,
   Aws::S3::Model::InventoryOptionalField*) */

InventoryOptionalField *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __uninitialized_copy<true>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
