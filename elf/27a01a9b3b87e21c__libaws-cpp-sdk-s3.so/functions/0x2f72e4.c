// 功能：实现 __relocate_a<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::C…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::CORSRule> >、std::allocator<Aws::S3::Model::CORSRule>>、__niter_base<Aws::S3::Model::CORSRule*>。
// 名称：__relocate_a<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::CORSRule>>
// 地址：0x2f72e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CORSRule* std::__relocate_a<Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule*,
   std::allocator<Aws::S3::Model::CORSRule> >(Aws::S3::Model::CORSRule*, Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule*, std::allocator<Aws::S3::Model::CORSRule>&) */

CORSRule *
std::
__relocate_a<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::CORSRule>>
          (CORSRule *param_1,CORSRule *param_2,CORSRule *param_3,allocator *param_4)

{
  CORSRule *pCVar1;
  CORSRule *pCVar2;
  CORSRule *pCVar3;

  pCVar1 = __niter_base<Aws::S3::Model::CORSRule*>(param_1);
  pCVar2 = __niter_base<Aws::S3::Model::CORSRule*>(param_2);
  pCVar3 = __niter_base<Aws::S3::Model::CORSRule*>(param_3);
  pCVar1 = __relocate_a_1<Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule*,std::allocator<Aws::S3::Model::CORSRule>>
                     (pCVar1,pCVar2,pCVar3,param_4);
  return pCVar1;
}
