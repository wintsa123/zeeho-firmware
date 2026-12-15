// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
// 地址：0x2ea624
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>
   >::construct<Aws::S3::Model::CompletedPart,
   Aws::S3::Model::CompletedPart>(std::allocator<Aws::S3::Model::CompletedPart>&,
   Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::CompletedPart>>::
     construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
               (allocator *param_1,CompletedPart *param_2,CompletedPart *param_3)

{
  CompletedPart *pCVar1;

  pCVar1 = forward<Aws::S3::Model::CompletedPart>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::CompletedPart>::
  construct<Aws::S3::Model::CompletedPart,Aws::S3::Model::CompletedPart>
            ((new_allocator<Aws::S3::Model::CompletedPart> *)param_1,param_2,pCVar1);
  return;
}
