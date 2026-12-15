// 功能：实现 __relocate_a<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >、std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>、__niter_base<Aws::S3::Mode…
// 名称：__relocate_a<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
// 地址：0x2f7404
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ServerSideEncryptionRule*
   std::__relocate_a<Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>
   >(Aws::S3::Model::ServerSideEncryptionRule*, Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>&) */

ServerSideEncryptionRule *
std::
__relocate_a<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
          (ServerSideEncryptionRule *param_1,ServerSideEncryptionRule *param_2,
          ServerSideEncryptionRule *param_3,allocator *param_4)

{
  ServerSideEncryptionRule *pSVar1;
  ServerSideEncryptionRule *pSVar2;
  ServerSideEncryptionRule *pSVar3;

  pSVar1 = __niter_base<Aws::S3::Model::ServerSideEncryptionRule*>(param_1);
  pSVar2 = __niter_base<Aws::S3::Model::ServerSideEncryptionRule*>(param_2);
  pSVar3 = __niter_base<Aws::S3::Model::ServerSideEncryptionRule*>(param_3);
  pSVar1 = __relocate_a_1<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule*,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                     (pSVar1,pSVar2,pSVar3,param_4);
  return pSVar1;
}
