// 功能：实现 operator+：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、__normal_iterator。
// 名称：operator+
// 地址：0x1ea26c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >::TEMPNAMEPLACEHOLDERVALUE(int)
   const */

undefined4 __thiscall
__gnu_cxx::
__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
::operator+(__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
            *this,int param_1)

{
  undefined4 local_10;
  InventoryOptionalField *local_c;

  local_c = (InventoryOptionalField *)(param_1 * 4 + *(int *)this);
  __normal_iterator((__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                     *)&local_10,&local_c);
  return local_10;
}
