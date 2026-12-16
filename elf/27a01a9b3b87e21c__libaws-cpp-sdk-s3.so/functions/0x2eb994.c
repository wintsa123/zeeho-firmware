// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>
// 地址：0x2eb994
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Rule>
   >::construct<Aws::S3::Model::Rule, Aws::S3::Model::Rule>(std::allocator<Aws::S3::Model::Rule>&,
   Aws::S3::Model::Rule*, Aws::S3::Model::Rule&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Rule>>::
     construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>
               (allocator *param_1,Rule *param_2,Rule *param_3)

{
  Rule *pRVar1;

  pRVar1 = forward<Aws::S3::Model::Rule>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Rule>::
  construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>
            ((new_allocator<Aws::S3::Model::Rule> *)param_1,param_2,pRVar1);
  return;
}
