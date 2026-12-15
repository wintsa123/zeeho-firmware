// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::CompletedPart>
// 地址：0x2ea5f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>
   >::destroy<Aws::S3::Model::CompletedPart>(std::allocator<Aws::S3::Model::CompletedPart>&,
   Aws::S3::Model::CompletedPart*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>>::
     destroy<Aws::S3::Model::CompletedPart>(allocator *param_1,CompletedPart *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::CompletedPart>::destroy<Aws::S3::Model::CompletedPart>
            ((new_allocator<Aws::S3::Model::CompletedPart> *)param_1,param_2);
  return;
}
