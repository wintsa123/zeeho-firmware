// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
// 地址：0x1b1280
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ServerSideEncryptionRule *
std::
__relocate_a_1<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
          (ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2,
          ServerSideEncryptionRule *param_3,allocator *param_4)

{
  ServerSideEncryptionRule *pSVar1;

  pSVar1 = __relocate_a_1<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                     (param_1,param_2,param_3,param_4);
  return pSVar1;
}
