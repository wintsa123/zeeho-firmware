// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
// 地址：0x1be4c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoncurrentVersionTransition *
std::
__relocate_a_1<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
          (NoncurrentVersionTransition *param_1,NoncurrentVersionTransition *param_2,
          NoncurrentVersionTransition *param_3,allocator *param_4)

{
  NoncurrentVersionTransition *pNVar1;

  pNVar1 = __relocate_a_1<Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition*,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                     (param_1,param_2,param_3,param_4);
  return pNVar1;
}
