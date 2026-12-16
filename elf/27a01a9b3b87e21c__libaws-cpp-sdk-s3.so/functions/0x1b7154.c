// 功能：通过过程链接表转发对 std::__copy_move_a2 的调用。
// 名称：__copy_move_a2<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
// 地址：0x1b7154
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField *
std::
__copy_move_a2<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __copy_move_a2<true,Aws::S3::Model::InventoryOptionalField*,Aws::S3::Model::InventoryOptionalField*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
