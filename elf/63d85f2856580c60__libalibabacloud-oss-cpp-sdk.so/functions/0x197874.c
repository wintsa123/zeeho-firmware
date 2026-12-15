// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x197874
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >::_M_deallocate(AlibabaCloud::OSS::InventoryOptionalField*, unsigned int) */

void __thiscall
std::
_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
::_M_deallocate(_Vector_base<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
                *this,InventoryOptionalField *param_1,uint param_2)

{
  if (param_1 != (InventoryOptionalField *)0x0) {
    allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
