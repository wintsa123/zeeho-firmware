// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::InventoryOptionalField>
// 地址：0x2d4120
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::InventoryOptionalField,
   std::allocator<Aws::S3::Model::InventoryOptionalField>
   >::emplace_back<Aws::S3::Model::InventoryOptionalField>(Aws::S3::Model::InventoryOptionalField&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
::emplace_back<Aws::S3::Model::InventoryOptionalField>
          (vector<Aws::S3::Model::InventoryOptionalField,std::allocator<Aws::S3::Model::InventoryOptionalField>>
           *this,InventoryOptionalField *param_1)

{
  InventoryOptionalField *pIVar1;
  undefined4 uVar2;
  InventoryOptionalField *pIVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pIVar1 = forward<Aws::S3::Model::InventoryOptionalField>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::InventoryOptionalField>(this,uVar2,pIVar1);
  }
  else {
    pIVar3 = *(InventoryOptionalField **)(this + 4);
    pIVar1 = forward<Aws::S3::Model::InventoryOptionalField>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::InventoryOptionalField>>::
    construct<Aws::S3::Model::InventoryOptionalField,Aws::S3::Model::InventoryOptionalField>
              ((allocator *)this,pIVar3,pIVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
