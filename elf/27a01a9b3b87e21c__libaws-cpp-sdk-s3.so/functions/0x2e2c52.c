// 功能：调用 _S_do_relocate 并返回其结果。
// 名称：_S_relocate
// 地址：0x2e2c52
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::InventoryOptionalField,
   std::allocator<Aws::S3::Model::InventoryOptionalField>
   >::_S_relocate(Aws::S3::Model::InventoryOptionalField*, Aws::S3::Model::InventoryOptionalField*,
   Aws::S3::Model::InventoryOptionalField*, std::allocator<Aws::S3::Model::InventoryOptionalField>&)
    */

undefined4
std::
vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
::_S_relocate(InventoryOptionalField *param_1,InventoryOptionalField *param_2,
             InventoryOptionalField *param_3,allocator *param_4)

{
  undefined4 uVar1;

  uVar1 = _S_do_relocate(param_1,param_2,param_3,param_4);
  return uVar1;
}
