// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Tag>
// 地址：0x2e1b14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Tag>
   >::destroy<Aws::S3::Model::Tag>(std::allocator<Aws::S3::Model::Tag>&, Aws::S3::Model::Tag*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Tag>>::destroy<Aws::S3::Model::Tag>
               (allocator *param_1,Tag *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::Tag>::destroy<Aws::S3::Model::Tag>
            ((new_allocator<Aws::S3::Model::Tag> *)param_1,param_2);
  return;
}
