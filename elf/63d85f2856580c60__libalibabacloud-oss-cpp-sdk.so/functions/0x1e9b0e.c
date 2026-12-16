// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<AlibabaCloud::OSS::InventoryOptionalField>
// 地址：0x1e9b0e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::emplace_back<AlibabaCloud::OSS::InventoryOptionalField>(AlibabaCloud::OSS::InventoryOptionalField&&)
    */

void __thiscall
std::
vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::emplace_back<AlibabaCloud::OSS::InventoryOptionalField>
          (vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
           *this,InventoryOptionalField *param_1)

{
  InventoryOptionalField *pIVar1;
  undefined4 uVar2;
  InventoryOptionalField *pIVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pIVar1 = forward<AlibabaCloud::OSS::InventoryOptionalField>((type *)param_1);
    _M_realloc_insert<AlibabaCloud::OSS::InventoryOptionalField>(this,uVar2,pIVar1);
  }
  else {
    pIVar3 = *(InventoryOptionalField **)(this + 4);
    pIVar1 = forward<AlibabaCloud::OSS::InventoryOptionalField>((type *)param_1);
    allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>::
    construct<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
              ((allocator *)this,pIVar3,pIVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
