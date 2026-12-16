// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Error,Aws::S3::Model::Error>
// 地址：0x2e140c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Error>
   >::construct<Aws::S3::Model::Error,
   Aws::S3::Model::Error>(std::allocator<Aws::S3::Model::Error>&, Aws::S3::Model::Error*,
   Aws::S3::Model::Error&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Error>>::
     construct<Aws::S3::Model::Error,Aws::S3::Model::Error>
               (allocator *param_1,Error *param_2,Error *param_3)

{
  Error *pEVar1;

  pEVar1 = forward<Aws::S3::Model::Error>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Error>::
  construct<Aws::S3::Model::Error,Aws::S3::Model::Error>
            ((new_allocator<Aws::S3::Model::Error> *)param_1,param_2,pEVar1);
  return;
}
