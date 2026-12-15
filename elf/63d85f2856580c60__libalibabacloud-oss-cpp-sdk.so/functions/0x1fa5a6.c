// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x1fa5a6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<AlibabaCloud::OSS::InventoryConfiguration,
   AlibabaCloud::OSS::InventoryConfiguration>(AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration&&) */

void std::
     _Construct<AlibabaCloud::OSS::InventoryConfiguration,AlibabaCloud::OSS::InventoryConfiguration>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2)

{
  InventoryConfiguration *pIVar1;
  InventoryConfiguration *this;

  pIVar1 = forward<AlibabaCloud::OSS::InventoryConfiguration>((type *)param_2);
  this = operator_new(0xcc,param_1);
  AlibabaCloud::OSS::InventoryConfiguration::InventoryConfiguration(this,pIVar1);
  return;
}
