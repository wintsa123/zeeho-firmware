// 功能：实现 __relocate_a_1<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfigurati…：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::InventoryConfiguration> >、std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>、__addressof<AlibabaCloud…
// 名称：__relocate_a_1<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
// 地址：0x1fa46a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryConfiguration*
   std::__relocate_a_1<AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >(AlibabaCloud::OSS::InventoryConfiguration*, AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&) */

InventoryConfiguration *
std::
__relocate_a_1<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
          (InventoryConfiguration *param_1,InventoryConfiguration *param_2,
          InventoryConfiguration *param_3,allocator *param_4)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *pIVar2;
  InventoryConfiguration *local_1c;
  InventoryConfiguration *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xcc) {
    pIVar1 = __addressof<AlibabaCloud::OSS::InventoryConfiguration>(local_14);
    pIVar2 = __addressof<AlibabaCloud::OSS::InventoryConfiguration>(local_1c);
    __relocate_object_a<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
              (pIVar1,pIVar2,param_4);
    local_14 = local_14 + 0xcc;
  }
  return local_14;
}
