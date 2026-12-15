// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::S3::Model::InventoryOptionalField>
// 地址：0x1b728c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField * std::forward<Aws::S3::Model::InventoryOptionalField>(type *param_1)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = forward<Aws::S3::Model::InventoryOptionalField>(param_1);
  return pIVar1;
}
