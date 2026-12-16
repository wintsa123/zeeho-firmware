// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x165778
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

InventoryOptionalField *
std::__niter_base<AlibabaCloud::OSS::InventoryOptionalField*>(InventoryOptionalField *param_1)

{
  InventoryOptionalField *pIVar1;

  pIVar1 = __niter_base<AlibabaCloud::OSS::InventoryOptionalField*>(param_1);
  return pIVar1;
}
