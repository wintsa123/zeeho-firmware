// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>。
// 名称：_S_do_relocate
// 地址：0x1fa1e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::InventoryConfiguration,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >::_S_do_relocate(AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*, AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&, std::integral_constant<bool, true>)
    */

InventoryConfiguration *
std::
vector<AlibabaCloud::OSS::InventoryConfiguration,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
::_S_do_relocate(InventoryConfiguration *param_1,InventoryConfiguration *param_2,
                InventoryConfiguration *param_3,allocator *param_4)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __relocate_a<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration*,std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pIVar1;
}
