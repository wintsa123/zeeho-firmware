// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
// 地址：0x2e3798
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::LifecycleRule>
   >::construct<Aws::S3::Model::LifecycleRule,
   Aws::S3::Model::LifecycleRule>(std::allocator<Aws::S3::Model::LifecycleRule>&,
   Aws::S3::Model::LifecycleRule*, Aws::S3::Model::LifecycleRule&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::LifecycleRule>>::
     construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
               (allocator *param_1,LifecycleRule *param_2,LifecycleRule *param_3)

{
  LifecycleRule *pLVar1;

  pLVar1 = forward<Aws::S3::Model::LifecycleRule>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::LifecycleRule>::
  construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
            ((new_allocator<Aws::S3::Model::LifecycleRule> *)param_1,param_2,pLVar1);
  return;
}
