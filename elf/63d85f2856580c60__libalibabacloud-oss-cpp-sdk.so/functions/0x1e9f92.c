// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<false,AlibabaCloud::OSS::InventoryOptionalField_const*,AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1e9f92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField* std::__copy_move_a<false,
   AlibabaCloud::OSS::InventoryOptionalField const*,
   AlibabaCloud::OSS::InventoryOptionalField*>(AlibabaCloud::OSS::InventoryOptionalField const*,
   AlibabaCloud::OSS::InventoryOptionalField const*, AlibabaCloud::OSS::InventoryOptionalField*) */

InventoryOptionalField *
std::
__copy_move_a<false,AlibabaCloud::OSS::InventoryOptionalField_const*,AlibabaCloud::OSS::InventoryOptionalField*>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __copy_move<false,true,std::random_access_iterator_tag>::
           __copy_m<AlibabaCloud::OSS::InventoryOptionalField>(param_1,param_2,param_3);
  return pIVar1;
}
