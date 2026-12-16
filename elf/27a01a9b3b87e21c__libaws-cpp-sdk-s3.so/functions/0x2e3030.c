// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::Transition>
// 地址：0x2e3030
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Transition>
   >::destroy<Aws::S3::Model::Transition>(std::allocator<Aws::S3::Model::Transition>&,
   Aws::S3::Model::Transition*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Transition>>::
     destroy<Aws::S3::Model::Transition>(allocator *param_1,Transition *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::Transition>::destroy<Aws::S3::Model::Transition>
            ((Transition *)param_1);
  return;
}
