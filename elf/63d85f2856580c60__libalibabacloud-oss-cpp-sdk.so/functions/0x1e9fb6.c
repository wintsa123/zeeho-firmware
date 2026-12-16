// 功能：实现 __niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>。
// 名称：__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1e9fb6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >
   std::__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   AlibabaCloud::OSS::InventoryOptionalField*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   AlibabaCloud::OSS::InventoryOptionalField*) */

undefined4
std::
__niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*>
          (undefined4 param_1,int param_2)

{
  InventoryOptionalField *pIVar1;
  undefined4 uVar2;
  undefined4 local_c;

  local_c = param_1;
  pIVar1 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                     ();
  uVar2 = __gnu_cxx::
          __normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
          ::operator+((__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                       *)&local_c,param_2 - (int)pIVar1 >> 2);
  return uVar2;
}
