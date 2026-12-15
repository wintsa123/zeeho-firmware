// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2e2b04
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::S3::Model::InventoryOptionalField>
   >::deallocate(std::allocator<Aws::S3::Model::InventoryOptionalField>&,
   Aws::S3::Model::InventoryOptionalField*, unsigned int) */

void std::allocator_traits<std::allocator<Aws::S3::Model::InventoryOptionalField>>::deallocate
               (allocator *param_1,InventoryOptionalField *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::InventoryOptionalField>::deallocate
            (param_1,(uint)param_2);
  return;
}
