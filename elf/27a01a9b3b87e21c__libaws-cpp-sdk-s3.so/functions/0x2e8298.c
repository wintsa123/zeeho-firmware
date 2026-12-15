// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x2e8298
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >::construct<Aws::S3::Model::DeleteMarkerEntry,
   Aws::S3::Model::DeleteMarkerEntry>(std::allocator<Aws::S3::Model::DeleteMarkerEntry>&,
   Aws::S3::Model::DeleteMarkerEntry*, Aws::S3::Model::DeleteMarkerEntry&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
     construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
               (allocator *param_1,DeleteMarkerEntry *param_2,DeleteMarkerEntry *param_3)

{
  DeleteMarkerEntry *pDVar1;

  pDVar1 = forward<Aws::S3::Model::DeleteMarkerEntry>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::DeleteMarkerEntry>::
  construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
            ((new_allocator<Aws::S3::Model::DeleteMarkerEntry> *)param_1,param_2,pDVar1);
  return;
}
