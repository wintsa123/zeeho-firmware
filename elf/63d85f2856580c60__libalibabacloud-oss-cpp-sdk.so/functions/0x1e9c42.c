// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>
// 地址：0x1e9c42
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > > std::__copy_move_a2<false,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >
   >(__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField const*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >,
   __gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,
   std::vector<AlibabaCloud::OSS::InventoryOptionalField,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField> > >) */

undefined4
std::
__copy_move_a2<false,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  InventoryOptionalField *pIVar1;
  InventoryOptionalField *pIVar2;
  InventoryOptionalField *pIVar3;
  undefined4 uVar4;

  pIVar1 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                     ();
  pIVar2 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField_const*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                     ();
  pIVar3 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>
                     ();
  pIVar1 = __copy_move_a<false,AlibabaCloud::OSS::InventoryOptionalField_const*,AlibabaCloud::OSS::InventoryOptionalField*>
                     (pIVar1,pIVar2,pIVar3);
  uVar4 = __niter_wrap<__gnu_cxx::__normal_iterator<AlibabaCloud::OSS::InventoryOptionalField*,std::vector<AlibabaCloud::OSS::InventoryOptionalField,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>>,AlibabaCloud::OSS::InventoryOptionalField*>
                    (param_3,pIVar1);
  return uVar4;
}
