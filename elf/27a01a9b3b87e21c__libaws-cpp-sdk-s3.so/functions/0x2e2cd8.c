// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
// 地址：0x2e2cd8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::InventoryOptionalField>
   >::construct<Aws::S3::Model::InventoryOptionalField,
   Aws::S3::Model::InventoryOptionalField>(std::allocator<Aws::S3::Model::InventoryOptionalField>&,
   Aws::S3::Model::InventoryOptionalField*, Aws::S3::Model::InventoryOptionalField&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::InventoryOptionalField>>::
     construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
               (allocator *param_1,InventoryOptionalField *param_2,InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = forward<Aws::S3::Model::InventoryOptionalField>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::InventoryOptionalField>::
  construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
            ((new_allocator<Aws::S3::Model::InventoryOptionalField> *)param_1,param_2,pIVar1);
  return;
}
