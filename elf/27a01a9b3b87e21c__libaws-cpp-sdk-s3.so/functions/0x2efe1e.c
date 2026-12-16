// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<Aws::S3::Model::InventoryOptionalField*>
// 地址：0x2efe1e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::InventoryOptionalField*
   std::__niter_wrap<Aws::S3::Model::InventoryOptionalField*>(Aws::S3::Model::InventoryOptionalField*
   const&, Aws::S3::Model::InventoryOptionalField*) */

InventoryOptionalField *
std::__niter_wrap<Aws::S3::Model::InventoryOptionalField*>
          (InventoryOptionalField **param_1,InventoryOptionalField *param_2)

{
  return param_2;
}
