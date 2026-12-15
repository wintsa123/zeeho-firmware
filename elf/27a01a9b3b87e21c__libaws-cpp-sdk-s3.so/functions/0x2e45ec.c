// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
// 地址：0x2e45ec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::TopicConfiguration>
   >::construct<Aws::S3::Model::TopicConfiguration,
   Aws::S3::Model::TopicConfiguration>(std::allocator<Aws::S3::Model::TopicConfiguration>&,
   Aws::S3::Model::TopicConfiguration*, Aws::S3::Model::TopicConfiguration&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::TopicConfiguration>>::
     construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
               (allocator *param_1,TopicConfiguration *param_2,TopicConfiguration *param_3)

{
  TopicConfiguration *pTVar1;

  pTVar1 = forward<Aws::S3::Model::TopicConfiguration>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::TopicConfiguration>::
  construct<Aws::S3::Model::TopicConfiguration,Aws::S3::Model::TopicConfiguration>
            ((new_allocator<Aws::S3::Model::TopicConfiguration> *)param_1,param_2,pTVar1);
  return;
}
