// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>
// 地址：0x2e17a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Grant>
   >::construct<Aws::S3::Model::Grant,
   Aws::S3::Model::Grant>(std::allocator<Aws::S3::Model::Grant>&, Aws::S3::Model::Grant*,
   Aws::S3::Model::Grant&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Grant>>::
     construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>
               (allocator *param_1,Grant *param_2,Grant *param_3)

{
  Grant *pGVar1;

  pGVar1 = forward<Aws::S3::Model::Grant>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Grant>::
  construct<Aws::S3::Model::Grant,Aws::S3::Model::Grant>
            ((new_allocator<Aws::S3::Model::Grant> *)param_1,param_2,pGVar1);
  return;
}
