// 功能：通过过程链接表转发对 std::__relocate_a 的调用。
// 名称：__relocate_a<Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*,std::allocator<Aws::S3::Model::InventoryOptionalField>>
// 地址：0x1b1d3c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField *
std::
__relocate_a<Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*,std::allocator<Aws::S3::Model::InventoryOptionalField>>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3,allocator *param_4)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __relocate_a<Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*,std::allocator<Aws::S3::Model::InventoryOptionalField>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
