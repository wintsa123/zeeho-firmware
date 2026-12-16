// 功能：实现 _Destroy<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>：清理、释放相关资源或注销对象；调用 _Destroy<AlibabaCloud::OSS::InventoryConfiguration*>。
// 名称：_Destroy<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x199584
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration>(AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*,
   std::allocator<AlibabaCloud::OSS::InventoryConfiguration>&) */

void std::
     _Destroy<AlibabaCloud::OSS::InventoryConfiguration*,AlibabaCloud::OSS::InventoryConfiguration>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::InventoryConfiguration*>(param_1,param_2);
  return;
}
