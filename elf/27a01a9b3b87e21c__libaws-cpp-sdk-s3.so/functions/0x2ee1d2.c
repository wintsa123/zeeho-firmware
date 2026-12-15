// 功能：构造 allocator 对象。
// 名称：allocator
// 地址：0x2ee1d2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator<Aws::S3::Model::InventoryConfiguration>::allocator(std::allocator<Aws::S3::Model::InventoryConfiguration>
   const&) */

allocator * std::allocator<Aws::S3::Model::InventoryConfiguration>::allocator(allocator *param_1)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::InventoryConfiguration>::new_allocator
            ((new_allocator *)param_1);
  return param_1;
}
