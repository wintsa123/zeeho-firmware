// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x15ff4c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

InventoryOptionalField *
std::__copy_move<false,true,std::random_access_iterator_tag>::
__copy_m<AlibabaCloud::OSS::InventoryOptionalField>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __copy_m<AlibabaCloud::OSS::InventoryOptionalField>(param_1,param_2,param_3);
  return pIVar1;
}
