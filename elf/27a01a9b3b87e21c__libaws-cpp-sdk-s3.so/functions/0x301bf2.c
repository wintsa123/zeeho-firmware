// 功能：实现 __relocate_object_a<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersion…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >、std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>、move<Aws::S3::Model:…
// 名称：__relocate_object_a<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
// 地址：0x301bf2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::NoncurrentVersionTransition,
   Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>
   >(Aws::S3::Model::NoncurrentVersionTransition*, Aws::S3::Model::NoncurrentVersionTransition*,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition>&) */

void std::
     __relocate_object_a<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
               (NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2,
               allocator *param_3)

{
  type *ptVar1;
  NoncurrentVersionTransition *pNVar2;

  ptVar1 = move<Aws::S3::Model::NoncurrentVersionTransition&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>::
  construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
            (param_3,param_1,(NoncurrentVersionTransition *)ptVar1);
  pNVar2 = __addressof<Aws::S3::Model::NoncurrentVersionTransition>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>::
  destroy<Aws::S3::Model::NoncurrentVersionTransition>(param_3,pNVar2);
  return;
}
