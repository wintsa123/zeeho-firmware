// 功能：实现 __alloc_on_copy<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<AlibabaCloud::OSS::InventoryOptionalField> >、std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>、__do_alloc_on_cop…
// 名称：__alloc_on_copy<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
// 地址：0x1e98d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >(std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> const&) */

void std::__alloc_on_copy<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
               (allocator *param_1,allocator *param_2)

{
  __do_alloc_on_copy<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>(param_1,param_2);
  return;
}
