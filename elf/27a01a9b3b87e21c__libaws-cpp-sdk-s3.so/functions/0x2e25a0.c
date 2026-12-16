// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x2e25a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::ServerSideEncryptionRule>
   >::destroy<Aws::S3::Model::ServerSideEncryptionRule>(std::allocator<Aws::S3::Model::ServerSideEncryptionRule>&,
   Aws::S3::Model::ServerSideEncryptionRule*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>::
     destroy<Aws::S3::Model::ServerSideEncryptionRule>
               (allocator *param_1,ServerSideEncryptionRule *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::ServerSideEncryptionRule>::
  destroy<Aws::S3::Model::ServerSideEncryptionRule>
            ((new_allocator<Aws::S3::Model::ServerSideEncryptionRule> *)param_1,param_2);
  return;
}
