// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::InventoryOptionalField>>。
// 名称：_S_do_relocate
// 地址：0x2efe58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::InventoryOptionalField,
   std::allocator<Aws::S3::Model::InventoryOptionalField>
   >::_S_do_relocate(Aws::S3::Model::InventoryOptionalField*,
   Aws::S3::Model::InventoryOptionalField*, Aws::S3::Model::InventoryOptionalField*,
   std::allocator<Aws::S3::Model::InventoryOptionalField>&, std::integral_constant<bool, true>) */

InventoryOptionalField *
std::
vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
::_S_do_relocate(InventoryOptionalField *param_1,InventoryOptionalField *param_2,
                InventoryOptionalField *param_3,allocator *param_4)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __relocate_a<Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
