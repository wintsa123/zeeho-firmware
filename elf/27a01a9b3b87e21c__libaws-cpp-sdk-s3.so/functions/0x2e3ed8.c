// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
// 地址：0x2e3ed8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::FilterRule>
   >::construct<Aws::S3::Model::FilterRule,
   Aws::S3::Model::FilterRule>(std::allocator<Aws::S3::Model::FilterRule>&,
   Aws::S3::Model::FilterRule*, Aws::S3::Model::FilterRule&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::FilterRule>>::
     construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
               (allocator *param_1,FilterRule *param_2,FilterRule *param_3)

{
  FilterRule *pFVar1;

  pFVar1 = forward<Aws::S3::Model::FilterRule>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::FilterRule>::
  construct<Aws::S3::Model::FilterRule,Aws::S3::Model::FilterRule>
            ((new_allocator<Aws::S3::Model::FilterRule> *)param_1,param_2,pFVar1);
  return;
}
