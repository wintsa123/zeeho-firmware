// 功能：实现 __relocate_object_a<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfigu…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::InventoryConfiguration> >、std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>、move<AlibabaCloud::OSS::…
// 名称：__relocate_object_a<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
// 地址：0x1fa514
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<AlibabaCloud::OSS::InventoryConfiguration,
   AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >(AlibabaCloud::OSS::InventoryConfiguration*, AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&) */

void std::
     __relocate_object_a<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2,allocator *param_3)

{
  type *ptVar1;
  InventoryConfiguration *pIVar2;

  ptVar1 = move<AlibabaCloud::OSS::InventoryConfiguration&>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::
  construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration>
            (param_3,param_1,(InventoryConfiguration *)ptVar1);
  pIVar2 = __addressof<AlibabaCloud::OSS::InventoryConfiguration>(param_2);
  allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::
  destroy<AlibabaCloud::OSS::InventoryConfiguration>(param_3,pIVar2);
  return;
}
