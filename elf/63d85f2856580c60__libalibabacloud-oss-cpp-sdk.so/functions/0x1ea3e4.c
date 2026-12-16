// 功能：实现 __relocate_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::InventoryOptionalField> >、std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>、__niter_base<AlibabaClou…
// 名称：__relocate_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
// 地址：0x1ea3e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField*
   std::__relocate_a<AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>
   >(AlibabaCloud::OSS::InventoryOptionalField*, AlibabaCloud::OSS::InventoryOptionalField*,
   AlibabaCloud::OSS::InventoryOptionalField*,
   std::allocator<AlibabaCloud::OSS::InventoryOptionalField>&) */

InventoryOptionalField *
std::
__relocate_a<AlibabaCloud::OSS::InventoryOptionalField*,AlibabaCloud::OSS::InventoryOptionalField*,std::allocator<AlibabaCloud::OSS::InventoryOptionalField>>
          (InventoryOptionalField *param_1,InventoryOptionalField *param_2,
          InventoryOptionalField *param_3,allocator *param_4)

{
  InventoryOptionalField *pIVar1;
  InventoryOptionalField *pIVar2;
  InventoryOptionalField *pIVar3;

  pIVar1 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField*>(param_1);
  pIVar2 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField*>(param_2);
  pIVar3 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField*>(param_3);
  pIVar1 = (InventoryOptionalField *)
           __relocate_a_1<AlibabaCloud::OSS::InventoryOptionalField,AlibabaCloud::OSS::InventoryOptionalField>
                     (pIVar1,pIVar2,pIVar3,param_4);
  return pIVar1;
}
