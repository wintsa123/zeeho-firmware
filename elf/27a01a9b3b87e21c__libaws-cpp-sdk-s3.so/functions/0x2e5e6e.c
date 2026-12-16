// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ObjectPart>
// 地址：0x2e5e6e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectPart>
   >::destroy<Aws::S3::Model::ObjectPart>(std::allocator<Aws::S3::Model::ObjectPart>&,
   Aws::S3::Model::ObjectPart*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectPart>>::
     destroy<Aws::S3::Model::ObjectPart>(allocator *param_1,ObjectPart *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::ObjectPart>::destroy<Aws::S3::Model::ObjectPart>
            ((new_allocator<Aws::S3::Model::ObjectPart> *)param_1,param_2);
  return;
}
