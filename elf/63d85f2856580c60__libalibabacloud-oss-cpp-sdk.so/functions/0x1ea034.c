// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<AlibabaCloud::OSS::InventoryOptionalField*>
// 地址：0x1ea034
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* AlibabaCloud::OSS::InventoryOptionalField*
   std::__niter_wrap<AlibabaCloud::OSS::InventoryOptionalField*>(AlibabaCloud::OSS::InventoryOptionalField*
   const&, AlibabaCloud::OSS::InventoryOptionalField*) */

InventoryOptionalField *
std::__niter_wrap<AlibabaCloud::OSS::InventoryOptionalField*>
          (InventoryOptionalField **param_1,InventoryOptionalField *param_2)

{
  return param_2;
}
