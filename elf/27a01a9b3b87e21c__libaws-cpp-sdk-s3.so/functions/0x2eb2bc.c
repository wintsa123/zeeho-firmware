// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2eb2bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::S3::Model::ObjectAttributes>
   >::deallocate(std::allocator<Aws::S3::Model::ObjectAttributes>&,
   Aws::S3::Model::ObjectAttributes*, unsigned int) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectAttributes>>::deallocate
               (allocator *param_1,ObjectAttributes *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::ObjectAttributes>::deallocate(param_1,(uint)param_2);
  return;
}
