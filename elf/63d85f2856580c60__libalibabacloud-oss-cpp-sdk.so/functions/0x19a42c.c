// 功能：实现 _Destroy<AlibabaCloud::OSS::InventoryConfiguration*>：清理、释放相关资源或注销对象；调用 std::_Destroy<AlibabaCloud::OSS::InventoryConfiguration*>、_Destroy_aux<false>::__destroy<AlibabaCloud::OSS::InventoryConfiguration*>，返回处理结果。
// 名称：_Destroy<AlibabaCloud::OSS::InventoryConfiguration*>
// 地址：0x19a42c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void
   std::_Destroy<AlibabaCloud::OSS::InventoryConfiguration*>(AlibabaCloud::OSS::InventoryConfiguration*,
   AlibabaCloud::OSS::InventoryConfiguration*) */

void std::_Destroy<AlibabaCloud::OSS::InventoryConfiguration*>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2)

{
  _Destroy_aux<false>::__destroy<AlibabaCloud::OSS::InventoryConfiguration*>(param_1,param_2);
  return;
}
