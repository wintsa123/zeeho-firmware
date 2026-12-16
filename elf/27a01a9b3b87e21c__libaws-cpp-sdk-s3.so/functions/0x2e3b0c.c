// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::TargetGrant>
// 地址：0x2e3b0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::TargetGrant>
   >::destroy<Aws::S3::Model::TargetGrant>(std::allocator<Aws::S3::Model::TargetGrant>&,
   Aws::S3::Model::TargetGrant*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::TargetGrant>>::
     destroy<Aws::S3::Model::TargetGrant>(allocator *param_1,TargetGrant *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::TargetGrant>::destroy<Aws::S3::Model::TargetGrant>
            ((new_allocator<Aws::S3::Model::TargetGrant> *)param_1,param_2);
  return;
}
