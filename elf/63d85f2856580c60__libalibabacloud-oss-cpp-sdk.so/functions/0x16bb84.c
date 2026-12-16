// 功能：通过过程链接表转发对 std::__copy_move_a 的调用。
// 名称：__copy_move_a<false,AlibabaCloud::OSS::InventoryOptionalField_const*,AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x16bb84
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField *
std::
__copy_move_a<false,AlibabaCloud::OSS::InventoryOptionalField_const*,AlibabaCloud::OSS::InventoryOptionalField*>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __copy_move_a<false,AlibabaCloud::OSS::InventoryOptionalField_const*,AlibabaCloud::OSS::InventoryOptionalField*>
                     (param_1,param_2,param_3);
  return pIVar1;
}
