// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*>
// 地址：0x1aff6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

InventoryOptionalField *
std::__uninitialized_copy<true>::
__uninit_copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*>
          (void)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::InventoryOptionalField*>,Aws::S3::Model::InventoryOptionalField*>
                     ();
  return pIVar1;
}
