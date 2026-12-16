// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x1c6508
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::NoncurrentVersionTransition>::
construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
          (new_allocator<Aws::S3::Model::NoncurrentVersionTransition> *this,
          NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2)

{
  construct<Aws::S3::Model::NoncurrentVersionTransition,Aws::S3::Model::NoncurrentVersionTransition>
            (this,param_1,param_2);
  return;
}
