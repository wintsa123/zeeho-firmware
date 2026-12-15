// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::InventoryConfiguration>
// 地址：0x2e6948
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::InventoryConfiguration>
   >::destroy<Aws::S3::Model::InventoryConfiguration>(std::allocator<Aws::S3::Model::InventoryConfiguration>&,
   Aws::S3::Model::InventoryConfiguration*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::InventoryConfiguration>>::
     destroy<Aws::S3::Model::InventoryConfiguration>
               (allocator *param_1,InventoryConfiguration *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::InventoryConfiguration>::
  destroy<Aws::S3::Model::InventoryConfiguration>
            ((new_allocator<Aws::S3::Model::InventoryConfiguration> *)param_1,param_2);
  return;
}
