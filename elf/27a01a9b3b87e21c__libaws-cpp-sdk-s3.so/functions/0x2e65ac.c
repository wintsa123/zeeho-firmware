// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2e65ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >::destroy<Aws::S3::Model::IntelligentTieringConfiguration>(std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>&,
   Aws::S3::Model::IntelligentTieringConfiguration*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::
     destroy<Aws::S3::Model::IntelligentTieringConfiguration>
               (allocator *param_1,IntelligentTieringConfiguration *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::IntelligentTieringConfiguration>::
  destroy<Aws::S3::Model::IntelligentTieringConfiguration>
            ((new_allocator<Aws::S3::Model::IntelligentTieringConfiguration> *)param_1,param_2);
  return;
}
