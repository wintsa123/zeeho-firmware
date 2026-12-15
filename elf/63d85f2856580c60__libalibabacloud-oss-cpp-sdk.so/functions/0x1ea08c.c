// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x1ea08c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryOptionalField>::construct<AlibabaCloud::OSS::InventoryOptionalField,
   AlibabaCloud::OSS::InventoryOptionalField>(AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField&&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryOptionalField>::
construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
          (new_allocator<AlibabaCloud::OSS::InventoryOptionalField> *this,
          InventoryOptionalField *param_1,InventoryOptionalField *param_2)

{
  InventoryOptionalField *pIVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  pIVar1 = std::forward<AlibabaCloud::OSS::InventoryOptionalField>((type *)param_2);
  uVar3 = *(undefined4 *)pIVar1;
  puVar2 = operator_new(4,param_1);
  *puVar2 = uVar3;
  return;
}
