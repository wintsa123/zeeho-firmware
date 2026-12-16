// 功能：实现 _Destroy<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration>：清理、释放相关资源或注销对象；调用 _Destroy<Aws::S3::Model::InventoryConfiguration*>。
// 名称：_Destroy<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration>
// 地址：0x2d58c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration>(Aws::S3::Model::InventoryConfiguration*,
   Aws::S3::Model::InventoryConfiguration*, std::allocator<Aws::S3::Model::InventoryConfiguration>&)
    */

void std::_Destroy<Aws::S3::Model::InventoryConfiguration*,Aws::S3::Model::InventoryConfiguration>
               (InventoryConfiguration *param_1,InventoryConfiguration *param_2,allocator *param_3)

{
  _Destroy<Aws::S3::Model::InventoryConfiguration*>(param_1,param_2);
  return;
}
