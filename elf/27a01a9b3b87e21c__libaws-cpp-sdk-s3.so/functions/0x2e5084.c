// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::OwnershipControlsRule>
// 地址：0x2e5084
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >::destroy<Aws::S3::Model::OwnershipControlsRule>(std::allocator<Aws::S3::Model::OwnershipControlsRule>&,
   Aws::S3::Model::OwnershipControlsRule*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>>::
     destroy<Aws::S3::Model::OwnershipControlsRule>
               (allocator *param_1,OwnershipControlsRule *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::OwnershipControlsRule>::
  destroy<Aws::S3::Model::OwnershipControlsRule>((OwnershipControlsRule *)param_1);
  return;
}
