// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Tiering>
// 地址：0x2e2930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Tiering>
   >::destroy<Aws::S3::Model::Tiering>(std::allocator<Aws::S3::Model::Tiering>&,
   Aws::S3::Model::Tiering*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Tiering>>::
     destroy<Aws::S3::Model::Tiering>(allocator *param_1,Tiering *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::Tiering>::destroy<Aws::S3::Model::Tiering>
            ((Tiering *)param_1);
  return;
}
