// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField>
// 地址：0x1c0958
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField>
          (void)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField>
                     ();
  return pIVar1;
}
