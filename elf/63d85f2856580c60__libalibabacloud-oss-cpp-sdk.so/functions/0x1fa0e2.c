// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x1fa0e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>
   >::destroy<AlibabaCloud::OSS::InventoryConfiguration>(std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&,
   AlibabaCloud::OSS::InventoryConfiguration*) */

void std::allocator_traits<std::allocator<AlibabaCloud::OSS::InventoryConfiguration>>::
     destroy<AlibabaCloud::OSS::InventoryConfiguration>
               (allocator *param_1,InventoryConfiguration *param_2)

{
  __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryConfiguration>::
  destroy<AlibabaCloud::OSS::InventoryConfiguration>
            ((new_allocator<AlibabaCloud::OSS::InventoryConfiguration> *)param_1,param_2);
  return;
}
