// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::InventoryConfiguration>
// 地址：0x1603fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryConfiguration *
std::__addressof<AlibabaCloud::OSS::InventoryConfiguration>(InventoryConfiguration *param_1)

{
  InventoryConfiguration *pIVar1;

  pIVar1 = __addressof<AlibabaCloud::OSS::InventoryConfiguration>(param_1);
  return pIVar1;
}
