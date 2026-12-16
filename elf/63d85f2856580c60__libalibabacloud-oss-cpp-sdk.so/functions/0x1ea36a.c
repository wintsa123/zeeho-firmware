// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1ea36a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField* std::__copy_move_a2<false,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   AlibabaCloud::OSS::InventoryOptionalField*>(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField
   const*, std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   AlibabaCloud::OSS::InventoryOptionalField*) */

InventoryOptionalField *
std::
__copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*>
          (undefined4 param_1,undefined4 param_2,InventoryOptionalField *param_3)

{
  InventoryOptionalField *pIVar1;
  InventoryOptionalField *pIVar2;
  InventoryOptionalField *pIVar3;
  InventoryOptionalField *local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pIVar1 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                     ();
  pIVar2 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                     ();
  pIVar3 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField*>(local_1c);
  pIVar1 = __copy_move_a<false,AlibabaCloud::OSS::InventoryOptionalField_const*,AlibabaCloud::OSS::InventoryOptionalField*>
                     (pIVar1,pIVar2,pIVar3);
  pIVar1 = __niter_wrap<AlibabaCloud::OSS::InventoryOptionalField*>(&local_1c,pIVar1);
  return pIVar1;
}
