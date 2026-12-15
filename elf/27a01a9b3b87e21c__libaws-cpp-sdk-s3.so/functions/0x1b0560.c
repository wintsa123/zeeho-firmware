// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
// 地址：0x1b0560
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::InventoryOptionalField>>::
     construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
               (allocator *param_1,InventoryOptionalField *param_2,InventoryOptionalField *param_3)

{
  construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
            (param_1,param_2,param_3);
  return;
}
