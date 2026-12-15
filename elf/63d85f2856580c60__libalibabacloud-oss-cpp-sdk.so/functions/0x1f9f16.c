// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
// 地址：0x1f9f16
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryConfiguration>::construct<AlibabaCloud::OSS::InventoryConfiguration,
   AlibabaCloud::OSS::InventoryConfiguration const&>(AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::InventoryConfiguration>::
construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration_const&>
          (new_allocator<AlibabaCloud::OSS::InventoryConfiguration> *this,
          InventoryConfiguration *param_1,InventoryConfiguration *param_2)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *this_00;

  pIVar1 = std::forward<AlibabaCloud::OSS::InventoryConfiguration_const&>((type *)param_2);
  this_00 = operator_new(0xcc,param_1);
  AlibabaCloud::OSS::InventoryConfiguration::InventoryConfiguration(this_00,pIVar1);
  return;
}
