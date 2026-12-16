// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x2e33fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >::construct<Aws::S3::Model::NoncurrentVersionTransition,
   Aws::S3::Model::NoncurrentVersionTransition>(std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&,
   Aws::S3::Model::NoncurrentVersionTransition*, Aws::S3::Model::NoncurrentVersionTransition&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>::
     construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
               (allocator *param_1,NoncurrentVersionTransition *param_2,
               NoncurrentVersionTransition *param_3)

{
  NoncurrentVersionTransition *pNVar1;

  pNVar1 = forward<Aws::S3::Model::NoncurrentVersionTransition>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::NoncurrentVersionTransition>::
  construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
            ((new_allocator<Aws::S3::Model::NoncurrentVersionTransition> *)param_1,param_2,pNVar1);
  return;
}
