// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::ObjectIdentifier>
// 地址：0x2eafee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectIdentifier>
   >::destroy<Aws::S3::Model::ObjectIdentifier>(std::allocator<Aws::S3::Model::ObjectIdentifier>&,
   Aws::S3::Model::ObjectIdentifier*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::ObjectIdentifier>>::
     destroy<Aws::S3::Model::ObjectIdentifier>(allocator *param_1,ObjectIdentifier *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::ObjectIdentifier>::
  destroy<Aws::S3::Model::ObjectIdentifier>
            ((new_allocator<Aws::S3::Model::ObjectIdentifier> *)param_1,param_2);
  return;
}
