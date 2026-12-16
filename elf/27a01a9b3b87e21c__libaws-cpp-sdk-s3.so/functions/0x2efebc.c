// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
// 地址：0x2efebc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::InventoryOptionalField>::construct<Aws::S3::Model::InventoryOptionalField,
   Aws::S3::Model::InventoryOptionalField>(Aws::S3::Model::InventoryOptionalField*,
   Aws::S3::Model::InventoryOptionalField&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::InventoryOptionalField>::
construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
          (new_allocator<Aws::S3::Model::InventoryOptionalField> *this,
          InventoryOptionalField *param_1,InventoryOptionalField *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)std::forward<Aws::S3::Model::InventoryOptionalField>((type *)param_2);
  uVar2 = *puVar1;
  puVar1 = operator_new(4,param_1);
  *puVar1 = uVar2;
  return;
}
